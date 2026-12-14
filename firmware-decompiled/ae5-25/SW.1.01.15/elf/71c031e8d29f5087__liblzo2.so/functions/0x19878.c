// 功能：实现 lzo1c_decompress_safe：处理相关业务逻辑；操作全局量 LAB_000198ec、LAB_00019a38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1c_decompress_safe
// 地址：0x19878
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1c_decompress_safe(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;

  pbVar4 = param_1 + param_2;
  iVar10 = *param_4;
  if (param_1 < pbVar4) {
    pbVar6 = param_3;
    do {
      while( true ) {
        pbVar5 = param_1 + 1;
        pbVar8 = (byte *)(uint)*param_1;
        if ((byte *)0x1f < pbVar8) goto LAB_000198ec;
        if (pbVar8 == (byte *)0x0) break;
LAB_00019a38:
        param_1 = pbVar5;
        if (pbVar4 + -(int)param_1 < pbVar8) {
LAB_00019b4e:
          *param_4 = (int)pbVar6 - (int)param_3;
          return 0xfffffffc;
        }
        if (param_3 + (iVar10 - (int)pbVar6) < pbVar8) {
LAB_00019b74:
          *param_4 = (int)pbVar6 - (int)param_3;
          return 0xfffffffb;
        }
        if (pbVar8 < (byte *)0x4) goto LAB_000199b6;
        iVar2 = ((uint)(pbVar8 + -4) & 0xfffffffc) + 4;
        pbVar3 = pbVar6 + iVar2;
        pbVar5 = param_1;
        do {
          pbVar13 = pbVar6 + 4;
          *(undefined4 *)pbVar6 = *(undefined4 *)pbVar5;
          pbVar6 = pbVar13;
          pbVar5 = pbVar5 + 4;
        } while (pbVar13 != pbVar3);
        uVar9 = (uint)pbVar8 & 3;
        pbVar13 = param_1 + iVar2;
        pbVar6 = pbVar3;
        if (uVar9 != 0) {
          pbVar6 = pbVar3 + -1;
          pbVar5 = pbVar13 + uVar9;
          pbVar8 = pbVar13;
          do {
            pbVar13 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar8;
            pbVar8 = pbVar13;
          } while (pbVar13 != pbVar5);
          pbVar6 = pbVar3 + uVar9;
        }
joined_r0x000199cc:
        while( true ) {
          if (pbVar4 <= pbVar13) {
            iVar10 = (int)pbVar6 - (int)param_3;
            goto LAB_00019a2c;
          }
          pbVar5 = pbVar13 + 1;
          pbVar8 = (byte *)(uint)*pbVar13;
          if ((byte *)0x1f < pbVar8) break;
          if ((uint)((int)pbVar4 - (int)pbVar5) < 2) goto LAB_00019b4e;
          if (param_3 + (iVar10 - (int)pbVar6) < (byte *)0x4) goto LAB_00019b74;
          uVar9 = ~((uint)pbVar8 | (uint)pbVar13[1] << 5);
          pbVar8 = pbVar6 + uVar9;
          bVar14 = pbVar8 <= param_3;
          if (param_3 <= pbVar8) {
            bVar14 = pbVar6 <= pbVar8;
          }
          if (bVar14) {
LAB_00019b90:
            *param_4 = (int)pbVar6 - (int)param_3;
            return 0xfffffffa;
          }
          *pbVar6 = pbVar6[uVar9];
          pbVar6[1] = pbVar8[1];
          pbVar6[2] = pbVar8[2];
          pbVar6[3] = pbVar13[2];
          pbVar6 = pbVar6 + 4;
          pbVar13 = pbVar13 + 3;
        }
LAB_000198ec:
        if (pbVar8 < (byte *)0x40) {
          uVar9 = (uint)pbVar8 & 0x1f;
          if (uVar9 == 0) {
            pbVar8 = pbVar5;
            iVar2 = 0;
            while( true ) {
              if (pbVar8 == pbVar4) goto LAB_00019b4e;
              pbVar5 = pbVar8 + 1;
              if (*pbVar8 != 0) break;
              bVar14 = iVar2 == -0x1ff;
              pbVar8 = pbVar5;
              iVar2 = iVar2 + 0xff;
              if (bVar14) goto LAB_00019b74;
            }
            uVar9 = iVar2 + 0x1f + (uint)*pbVar8;
          }
          if ((uint)((int)pbVar4 - (int)pbVar5) < 2) goto LAB_00019b4e;
          param_1 = pbVar5 + 2;
          iVar2 = (*pbVar5 & 0x3f) + (uint)pbVar5[1] * 0x40;
          pbVar8 = pbVar6 + -iVar2;
          if (pbVar6 == pbVar8) {
            *param_4 = (int)pbVar6 - (int)param_3;
            if (pbVar4 == param_1) {
              return 0;
            }
            if (param_1 < pbVar4) {
              return 0xfffffff8;
            }
            return 0xfffffffc;
          }
          if (pbVar8 < param_3 || pbVar6 <= pbVar8) goto LAB_00019b90;
          if (param_3 + (iVar10 - (int)pbVar6) < (byte *)(uVar9 + 3)) goto LAB_00019b74;
          if ((uVar9 < 5) || (-4 < -iVar2)) {
            *pbVar6 = *pbVar8;
            pbVar6[1] = pbVar8[1];
            pbVar3 = pbVar6 + 2;
            *pbVar3 = pbVar8[2];
            pbVar13 = pbVar8 + 3;
            do {
              pbVar12 = pbVar13 + 1;
              pbVar3 = pbVar3 + 1;
              *pbVar3 = *pbVar13;
              pbVar13 = pbVar12;
            } while (pbVar12 != (byte *)(uVar9 + 3) + (int)pbVar8);
            pbVar6 = pbVar6 + uVar9 + 3;
            bVar1 = *pbVar5;
          }
          else {
            pbVar13 = pbVar8 + 4;
            uVar11 = uVar9 - 5 >> 2;
            *(undefined4 *)pbVar6 = *(undefined4 *)pbVar8;
            pbVar8 = pbVar6 + 4;
            pbVar3 = pbVar13;
            do {
              pbVar12 = pbVar8 + 4;
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar3;
              pbVar8 = pbVar12;
              pbVar3 = pbVar3 + 4;
            } while (pbVar12 != pbVar6 + (uVar11 + 2) * 4);
            iVar2 = uVar9 + uVar11 * -4 + -5;
            pbVar6 = pbVar6 + 4 + (uVar11 + 1) * 4;
            if (iVar2 != 0) {
              pbVar8 = pbVar6 + -1;
              pbVar3 = pbVar13 + (uVar11 + 1) * 4;
              do {
                pbVar12 = pbVar3 + 1;
                pbVar8 = pbVar8 + 1;
                *pbVar8 = *pbVar3;
                pbVar3 = pbVar12;
              } while (pbVar12 != pbVar13 + (uVar11 + 1) * 4 + iVar2);
              pbVar6 = pbVar6 + iVar2;
            }
            bVar1 = *pbVar5;
          }
          pbVar8 = (byte *)(uint)(bVar1 >> 6);
          if (pbVar8 != (byte *)0x0) {
            if (pbVar8 <= pbVar4 + -(int)param_1) {
              if (pbVar8 <= param_3 + (iVar10 - (int)pbVar6)) goto LAB_000199b6;
              goto LAB_00019b74;
            }
            goto LAB_00019b4e;
          }
          goto LAB_000198e2;
        }
        if (pbVar5 == pbVar4) goto LAB_00019b4e;
        param_1 = pbVar5 + 1;
        pbVar5 = pbVar6 + ~((uint)pbVar8 & 0x1f | (uint)*pbVar5 << 5);
        if (pbVar5 < param_3 || pbVar6 <= pbVar5) goto LAB_00019b90;
        pbVar3 = (byte *)(((uint)pbVar8 >> 5) + 1);
        if (param_3 + (iVar10 - (int)pbVar6) < pbVar3) goto LAB_00019b74;
        *pbVar6 = *pbVar5;
        pbVar13 = pbVar6 + 1;
        *pbVar13 = pbVar5[1];
        pbVar12 = pbVar5 + 2;
        do {
          pbVar7 = pbVar12 + 1;
          pbVar13 = pbVar13 + 1;
          *pbVar13 = *pbVar12;
          pbVar12 = pbVar7;
        } while (pbVar7 != pbVar3 + (int)pbVar5);
        pbVar6 = pbVar6 + ((uint)pbVar8 >> 5) + 1;
        if (pbVar4 <= param_1) goto LAB_000198e6;
      }
      if (pbVar4 == pbVar5) goto LAB_00019b4e;
      uVar9 = (uint)param_1[1];
      pbVar5 = param_1 + 2;
      if (uVar9 < 0xf8) {
        pbVar8 = (byte *)(uVar9 + 0x20);
        goto LAB_00019a38;
      }
      iVar2 = uVar9 - 0xf8;
      if (iVar2 == 0) {
        pbVar8 = (byte *)0x118;
      }
      else {
        pbVar8 = (byte *)0x100;
        do {
          iVar2 = iVar2 + -1;
          pbVar8 = (byte *)((int)pbVar8 << 1);
        } while (iVar2 != 0);
      }
      if (pbVar4 + -(int)pbVar5 < pbVar8) goto LAB_00019b4e;
      if (param_3 + (iVar10 - (int)pbVar6) < pbVar8) goto LAB_00019b74;
      pbVar8 = pbVar8 + (int)pbVar6;
      pbVar3 = pbVar6;
      do {
        pbVar6 = pbVar3 + 8;
        param_1 = pbVar5 + 8;
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar5;
        *(undefined4 *)(pbVar3 + 4) = *(undefined4 *)(pbVar5 + 4);
        pbVar5 = param_1;
        pbVar3 = pbVar6;
      } while (pbVar6 != pbVar8);
LAB_000198e2:
    } while (param_1 < pbVar4);
LAB_000198e6:
    iVar10 = (int)pbVar6 - (int)param_3;
  }
  else {
    iVar10 = 0;
  }
LAB_00019a2c:
  *param_4 = iVar10;
  return 0xfffffff9;
LAB_000199b6:
  pbVar5 = pbVar6 + -1;
  pbVar13 = param_1 + (int)pbVar8;
  do {
    pbVar3 = param_1 + 1;
    pbVar5 = pbVar5 + 1;
    *pbVar5 = *param_1;
    param_1 = pbVar3;
  } while (pbVar3 != pbVar13);
  pbVar6 = pbVar6 + (int)pbVar8;
  goto joined_r0x000199cc;
}
