// 功能：QRinput_getByteStream：把 QRinput 各段编码为位数据流，追加终止符 0x000 并按需补齐 0xEC/0x11 填充字节到数据区长度，最后 BitStream_toByte 转字节流返回；含 FNC1 头处理与自动提升版本。
// 名称：QRinput_getByteStream
// 地址：0x17b240
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4
QRinput_getByteStream(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  size_t sVar14;

  if (param_1[4] == 0) {
    iVar1 = param_1[5];
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar2 = 6;
        uVar6 = 0;
        piVar5 = (int *)0x0;
      }
      else {
        if (iVar1 != 2) {
          return 0;
        }
        piVar5 = param_1 + 6;
        uVar6 = 1;
        uVar2 = 7;
      }
      iVar1 = FUN_0017accc(uVar2,uVar6,piVar5,iVar1,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      *(int *)(iVar1 + 0x10) = param_1[2];
      param_1[2] = iVar1;
    }
    iVar1 = 0;
    while( true ) {
      iVar4 = 0;
      for (iVar7 = param_1[2]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
        iVar12 = FUN_0017ab88(iVar7,iVar1,param_1[4]);
        iVar4 = iVar4 + iVar12;
      }
      iVar7 = iVar4 + 7;
      if (iVar7 < 0) {
        iVar7 = iVar4 + 0xe;
      }
      iVar7 = QRspec_getMinimumVersion(iVar7 >> 3,param_1[1]);
      if (iVar7 < 0) break;
      if (iVar7 <= iVar1) goto LAB_0017b290;
      iVar1 = iVar7;
    }
    iVar7 = -1;
LAB_0017b290:
    iVar1 = QRinput_getVersion(param_1);
    if (iVar7 <= iVar1) goto LAB_0017b2a2;
    do {
      QRinput_setVersion(param_1,iVar7);
LAB_0017b2a2:
      iVar1 = FUN_0017b218(param_1);
      if (iVar1 < 0) {
        return 0;
      }
      iVar7 = QRspec_getMinimumVersion(iVar1 + 7 >> 3,param_1[1]);
      if (iVar7 < 0) {
        piVar5 = __errno_location();
        *piVar5 = 0x22;
        return 0;
      }
      iVar1 = QRinput_getVersion(param_1);
    } while (iVar1 < iVar7);
  }
  else {
    iVar1 = FUN_0017b218();
    if (iVar1 < 0) {
      return 0;
    }
  }
  puVar3 = (uint *)BitStream_new();
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  for (iVar1 = param_1[2]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    iVar7 = BitStream_append(puVar3,*(undefined4 *)(iVar1 + 0xc));
    if (iVar7 < 0) {
      BitStream_free(puVar3);
      return 0;
    }
  }
  uVar13 = *puVar3;
  uVar6 = 0;
  if (param_1[4] == 0) {
    iVar4 = QRspec_getDataLength();
    uVar9 = iVar4 * 8;
    if ((int)uVar13 <= (int)uVar9) {
      if (uVar9 == uVar13) goto LAB_0017b396;
      if ((int)(uVar9 - uVar13) < 5) {
        iVar1 = BitStream_appendNum(puVar3,uVar9 - uVar13,0);
        iVar7 = 0;
      }
      else {
        iVar12 = uVar13 + 0xb;
        if (iVar12 < 0) {
          iVar12 = uVar13 + 0x12;
        }
        iVar7 = BitStream_new();
        if (iVar7 == 0) goto LAB_0017b36a;
        iVar1 = BitStream_appendNum(iVar7,(iVar12 >> 3) * 8 - uVar13,0);
        if (-1 < iVar1) {
          sVar14 = iVar4 - (iVar12 >> 3);
          if ((int)sVar14 < 1) {
LAB_0017b490:
            iVar1 = BitStream_append(puVar3,iVar7);
          }
          else {
            pvVar8 = malloc(sVar14);
            if (pvVar8 == (void *)0x0) {
              iVar1 = -1;
            }
            else {
              uVar10 = 0xec;
              uVar13 = 0;
              while( true ) {
                *(undefined1 *)((int)pvVar8 + uVar13) = uVar10;
                uVar13 = uVar13 + 1;
                if (sVar14 == uVar13) break;
                if ((uVar13 & 1) == 0) {
                  uVar10 = 0xec;
                }
                else {
                  uVar10 = 0x11;
                }
              }
              iVar1 = BitStream_appendBytes(iVar7,sVar14,pvVar8);
              free(pvVar8);
              if (-1 < iVar1) goto LAB_0017b490;
            }
          }
        }
      }
LAB_0017b38e:
      BitStream_free(iVar7);
      if (iVar1 < 0) goto LAB_0017b36a;
      goto LAB_0017b396;
    }
  }
  else {
    uVar9 = MQRspec_getDataLengthBit(*param_1,param_1[1]);
    if ((int)uVar13 <= (int)uVar9) {
      if (uVar9 != uVar13) {
        iVar1 = *param_1 * 2 + 1;
        if (iVar1 < (int)(uVar9 - uVar13)) {
          iVar7 = uVar13 + iVar1;
          uVar13 = uVar9;
          if ((int)uVar9 < 0) {
            uVar13 = uVar9 + 7;
          }
          uVar11 = iVar7 + 7;
          if ((int)uVar11 < 0) {
            uVar11 = iVar7 + 0xe;
          }
          iVar4 = uVar9 - (uVar11 & 0xfffffff8);
          iVar1 = ((uVar11 & 0xfffffff8) - iVar7) + iVar1;
          if ((0 < iVar4) && ((int)uVar13 >> 3 == (int)uVar11 >> 3)) {
            iVar1 = iVar1 + iVar4;
          }
          iVar7 = BitStream_new();
          if (iVar7 == 0) goto LAB_0017b36a;
          iVar1 = BitStream_appendNum(iVar7,iVar1,0);
          if (-1 < iVar1) {
            sVar14 = ((int)uVar13 >> 3) - ((int)uVar11 >> 3);
            if ((int)sVar14 < 1) {
LAB_0017b3f2:
              iVar1 = BitStream_append(puVar3,iVar7);
            }
            else {
              pvVar8 = malloc(sVar14);
              if (pvVar8 == (void *)0x0) {
                iVar1 = -1;
              }
              else {
                uVar13 = 0;
                uVar10 = 0xec;
                while( true ) {
                  *(undefined1 *)((int)pvVar8 + uVar13) = uVar10;
                  uVar13 = uVar13 + 1;
                  if (sVar14 == uVar13) break;
                  if ((uVar13 & 1) == 0) {
                    uVar10 = 0xec;
                  }
                  else {
                    uVar10 = 0x11;
                  }
                }
                iVar1 = BitStream_appendBytes(iVar7,sVar14,pvVar8);
                free(pvVar8);
                if (-1 < iVar1) {
                  uVar13 = uVar9 & 7;
                  if (-1 < (int)-uVar9) {
                    uVar13 = -(-uVar9 & 7);
                  }
                  if (((int)uVar13 < 1) || (iVar1 = BitStream_appendNum(iVar7,uVar13,0), -1 < iVar1)
                     ) goto LAB_0017b3f2;
                }
              }
            }
          }
        }
        else {
          iVar1 = BitStream_appendNum(puVar3,uVar9 - uVar13,0);
          iVar7 = 0;
        }
        goto LAB_0017b38e;
      }
LAB_0017b396:
      uVar6 = BitStream_toByte(puVar3);
      goto LAB_0017b36a;
    }
  }
  piVar5 = __errno_location();
  *piVar5 = 0x22;
LAB_0017b36a:
  BitStream_free(puVar3);
  return uVar6;
}
