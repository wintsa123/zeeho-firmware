// 功能：把 QRinput 按容量拆分为多个 QRinput 段组成结构化输入，并插入段头处理段数上限。
// 名称：QRinput_splitQRinputToStruct
// 地址：0x41ea980a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int * QRinput_splitQRinputToStruct(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *puVar6;
  void *__dest;
  int iVar7;
  undefined4 *puVar8;
  void *__src;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  bool bVar15;
  bool bVar16;

  if (*(int *)(param_1 + 0x10) == 0) {
    piVar1 = (int *)QRinput_Struct_new();
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    puVar2 = (undefined4 *)QRinput_dup(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_41ea8b64(puVar2[2]);
      QRinput_Struct_setParity(piVar1,uVar3);
      iVar9 = QRspec_getDataLength(*puVar2,puVar2[1]);
      iVar9 = iVar9 * 8 + -0x14;
      if (iVar9 < 1) {
        QRinput_Struct_free(piVar1);
        QRinput_free(puVar2);
        return (int *)0x0;
      }
      puVar12 = (undefined4 *)puVar2[2];
      iVar10 = 0;
      puVar13 = (undefined4 *)0x0;
      while (puVar12 != (undefined4 *)0x0) {
        iVar4 = FUN_41ea8da4(puVar12,*puVar2,puVar2[4]);
        if (iVar9 < iVar4 + iVar10) {
          uVar14 = *puVar12;
          uVar3 = *puVar2;
          iVar4 = QRspec_lengthIndicator(uVar14);
          iVar4 = ((iVar9 - iVar10) + -4) - iVar4;
          switch(uVar14) {
          case 0:
            iVar7 = iVar4 % 10;
            uVar11 = (iVar4 / 10) * 3;
            if (iVar7 < 7) {
              bVar16 = SBORROW4(iVar7,3);
              iVar10 = iVar7 + -3;
              bVar15 = iVar7 == 3;
              goto LAB_41ea994e;
            }
            uVar11 = uVar11 + 2;
            break;
          case 1:
            iVar7 = iVar4 % 0xb;
            uVar11 = (iVar4 / 0xb) * 2;
            bVar16 = SBORROW4(iVar7,5);
            iVar10 = iVar7 + -5;
            bVar15 = iVar7 == 5;
LAB_41ea994e:
            if (!bVar15 && iVar10 < 0 == bVar16) {
              uVar11 = uVar11 + 1;
            }
            break;
          case 2:
          case 4:
            if (iVar4 < 0) {
              iVar4 = iVar4 + 7;
            }
            uVar11 = iVar4 >> 3;
            break;
          case 3:
            uVar11 = (iVar4 / 0xd) * 2;
            break;
          default:
            uVar11 = 0;
          }
          uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
          sVar5 = QRspec_maximumWords(uVar14,uVar3);
          if ((0 < (int)sVar5) && ((int)sVar5 <= (int)uVar11)) {
            uVar11 = sVar5;
          }
          if (uVar11 == 0) {
            uVar3 = *puVar2;
            uVar14 = puVar2[1];
            puVar13[4] = 0;
            puVar8 = (undefined4 *)QRinput_new2(uVar3,uVar14);
            if (puVar8 != (undefined4 *)0x0) {
              uVar3 = puVar2[3];
              puVar8[2] = puVar12;
              puVar8[3] = uVar3;
              puVar2[3] = puVar13;
LAB_41ea99c6:
              iVar10 = QRinput_Struct_appendInput(piVar1,puVar2);
              if (-1 < iVar10) {
                iVar10 = 0;
                goto LAB_41ea98c0;
              }
            }
          }
          else {
            puVar6 = (undefined4 *)FUN_41ea8ee8(*puVar12,puVar12[1] - uVar11,puVar12[2] + uVar11);
            if (puVar6 != (undefined4 *)0x0) {
              __dest = malloc(uVar11);
              if (__dest == (void *)0x0) {
                FUN_41ea8b86(puVar6);
              }
              else {
                __src = (void *)puVar12[2];
                memcpy(__dest,__src,uVar11);
                free(__src);
                puVar12[1] = uVar11;
                puVar12[2] = __dest;
                uVar3 = *puVar2;
                uVar14 = puVar2[1];
                puVar6[4] = puVar12[4];
                puVar12[4] = 0;
                puVar8 = (undefined4 *)QRinput_new2(uVar3,uVar14);
                if (puVar8 != (undefined4 *)0x0) {
                  uVar3 = puVar2[3];
                  puVar8[2] = puVar6;
                  puVar8[3] = uVar3;
                  puVar2[3] = puVar12;
                  puVar13 = puVar12;
                  puVar12 = puVar6;
                  goto LAB_41ea99c6;
                }
              }
            }
          }
LAB_41ea9944:
          QRinput_free(puVar2);
          goto LAB_41ea9834;
        }
        iVar4 = FUN_41ea8fa0(puVar12,*puVar2,puVar2[4]);
        if (iVar4 < 0) goto LAB_41ea9944;
        iVar10 = iVar10 + iVar4;
        puVar8 = puVar2;
        puVar13 = puVar12;
        puVar12 = (undefined4 *)puVar12[4];
LAB_41ea98c0:
        puVar2 = puVar8;
      }
      QRinput_Struct_appendInput(piVar1,puVar2);
      if (0x10 < *piVar1) {
        QRinput_Struct_free();
        piVar1 = __errno_location();
        iVar9 = 0x22;
        goto LAB_41ea981a;
      }
      iVar9 = QRinput_Struct_insertStructuredAppendHeaders(piVar1);
      if (-1 < iVar9) {
        return piVar1;
      }
    }
LAB_41ea9834:
    QRinput_Struct_free(piVar1);
  }
  else {
    piVar1 = __errno_location();
    iVar9 = 0x16;
LAB_41ea981a:
    *piVar1 = iVar9;
  }
  return (int *)0x0;
}
