// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1d4a2、FUN_ram_02e6c11e，操作全局量 LAB_ram_02e1d8a6、LAB_ram_02e1d8d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1d7ec
// 地址：0x2e1d7ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1d7ec(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  short *psVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;

  puVar9 = *(undefined2 **)(param_1 + 0x2c);
  if (puVar9 == (undefined2 *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  FUN_ram_02e1d4a2(param_2);
  *(undefined2 *)(param_2 + 0x38) = *puVar9;
  *(ushort *)(param_2 + 0x3a) = (ushort)*(byte *)(puVar9 + 1);
  if (*(char *)(param_1 + 0x3e) == '\0') {
    for (iVar4 = 0; iVar4 < *(int *)(puVar9 + 2); iVar4 = iVar4 + 1) {
      pbVar6 = (byte *)(*(int *)(puVar9 + 4) + iVar4 * 0xc);
      bVar3 = *pbVar6;
      if (bVar3 == 0x10) {
LAB_ram_02e1d8a6:
        bVar3 = *(byte *)(param_2 + 0x3c);
        if ((bVar3 < 8) && (iVar7 = param_2 + (uint)bVar3 * 2, *(short *)(iVar7 + 0x44) == -1)) {
          *(undefined2 *)(iVar7 + 0x44) = *(undefined2 *)(pbVar6 + 2);
          *(byte *)((uint)*(byte *)(param_2 + 0x3c) + param_2 + 0x254) = *pbVar6;
          *(byte *)(param_2 + 0x3c) = bVar3 + 1;
        }
      }
      else if (bVar3 < 0x11) {
        if (bVar3 < 5) {
          if (2 < bVar3) goto LAB_ram_02e1d8d8;
          if (bVar3 != 0) goto LAB_ram_02e1d8a6;
        }
        else if (bVar3 == 6) {
          iVar7 = FUN_ram_02e6c11e(pbVar6 + 4,&DAT_ram_02eab014,3);
          if (((iVar7 == 0) &&
              (uVar8 = (uint)*(byte *)(param_2 + 0x3d), -1 < (char)*(byte *)(param_2 + 0x3d))) &&
             (iVar7 = param_2 + uVar8 * 2, *(short *)(iVar7 + 0x54) == -1)) {
            *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(pbVar6 + 2);
            *(undefined1 *)(param_2 + uVar8 + 0x25c) = 0x82;
            *(undefined1 *)(param_2 + uVar8 + 0x2dc) = 0x82;
            iVar7 = param_2 + uVar8 * 3;
            *(byte *)(iVar7 + 0x3bc) = pbVar6[8];
            *(byte *)(iVar7 + 0x3bd) = pbVar6[9];
            *(byte *)(iVar7 + 0x3be) = pbVar6[10];
            goto LAB_ram_02e1d9c2;
          }
        }
        else if (bVar3 == 0xf) goto LAB_ram_02e1d8d8;
      }
      else if (bVar3 == 0x87) {
LAB_ram_02e1d8d8:
        uVar8 = (uint)*(byte *)(param_2 + 0x3d);
        if ((-1 < (char)*(byte *)(param_2 + 0x3d)) &&
           (iVar7 = param_2 + uVar8 * 2, *(short *)(iVar7 + 0x54) == -1)) {
          *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(pbVar6 + 2);
          bVar3 = *pbVar6;
          *(byte *)(param_2 + uVar8 + 0x25c) = bVar3;
          *(byte *)(param_2 + uVar8 + 0x2dc) = bVar3;
LAB_ram_02e1d9ac:
          iVar7 = param_2 + uVar8 * 3;
          *(byte *)(iVar7 + 0x3bc) = pbVar6[8];
          *(byte *)(iVar7 + 0x3bd) = pbVar6[9];
          *(byte *)(iVar7 + 0x3be) = pbVar6[10];
LAB_ram_02e1d9c2:
          *(char *)(param_2 + 0x3d) = *(char *)(param_2 + 0x3d) + '\x01';
        }
      }
      else if (bVar3 < 0x88) {
        if (bVar3 == 0x1b) goto LAB_ram_02e1d8a6;
        if ((bVar3 == 0x81) || (bVar3 == 0x11)) goto LAB_ram_02e1d8d8;
      }
      else if (0xb0 < bVar3) {
        if (bVar3 < 0xb8) {
          if (((*(char *)(param_1 + 0x3f) != '\0') &&
              (uVar8 = (uint)*(byte *)(param_2 + 0x3d), -1 < (char)*(byte *)(param_2 + 0x3d))) &&
             (iVar7 = param_2 + uVar8 * 2, *(short *)(iVar7 + 0x54) == -1)) {
            *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(pbVar6 + 2);
            iVar7 = (uint)*(byte *)(param_2 + 0x3d) + param_2;
            bVar3 = *pbVar6;
            *(byte *)(iVar7 + 0x25c) = bVar3;
            *(byte *)(iVar7 + 0x2dc) = bVar3;
            goto LAB_ram_02e1d9ac;
          }
        }
        else if (bVar3 == 0xea) goto LAB_ram_02e1d8a6;
      }
    }
  }
  else {
    for (iVar4 = 0; iVar4 < *(int *)(puVar9 + 2); iVar4 = iVar4 + 1) {
      pbVar6 = (byte *)(*(int *)(puVar9 + 4) + iVar4 * 0xc);
      bVar3 = *pbVar6;
      if (bVar3 < 0x88) {
        if (bVar3 < 0x80) {
          if (bVar3 < 5) {
            if (bVar3 < 3) {
              if (bVar3 == 0) goto LAB_ram_02e1d9f2;
LAB_ram_02e1da3e:
              bVar3 = *(byte *)(param_2 + 0x3c);
              if ((bVar3 < 8) && (iVar7 = param_2 + (uint)bVar3 * 2, *(short *)(iVar7 + 0x44) == -1)
                 ) {
                *(undefined2 *)(iVar7 + 0x44) = *(undefined2 *)(pbVar6 + 2);
                *(byte *)((uint)*(byte *)(param_2 + 0x3c) + param_2 + 0x254) = *pbVar6;
                *(byte *)(param_2 + 0x3c) = bVar3 + 1;
              }
              goto LAB_ram_02e1d9f2;
            }
          }
          else if (bVar3 != 0x11) {
            if (bVar3 == 0x1b) goto LAB_ram_02e1da3e;
            if (bVar3 != 0xf) goto LAB_ram_02e1d9f2;
          }
        }
LAB_ram_02e1da6e:
        uVar8 = (uint)*(byte *)(param_2 + 0x3d);
        if ((-1 < (char)*(byte *)(param_2 + 0x3d)) &&
           (iVar7 = param_2 + uVar8 * 2, *(short *)(iVar7 + 0x54) == -1)) {
          *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(pbVar6 + 2);
          bVar3 = *pbVar6;
          *(byte *)(param_2 + uVar8 + 0x25c) = bVar3;
          *(byte *)(param_2 + uVar8 + 0x2dc) = bVar3;
LAB_ram_02e1db3a:
          iVar7 = param_2 + uVar8 * 3;
          *(byte *)(iVar7 + 0x3bc) = pbVar6[8];
          *(byte *)(iVar7 + 0x3bd) = pbVar6[9];
          *(byte *)(iVar7 + 0x3be) = pbVar6[10];
          *(char *)(param_2 + 0x3d) = *(char *)(param_2 + 0x3d) + '\x01';
        }
      }
      else if (bVar3 < 0xa3) {
        if (0xa0 < bVar3) goto LAB_ram_02e1da6e;
        if (((bVar3 == 0x90) && (-1 < (char)*(byte *)(param_2 + 0x3e))) &&
           (iVar7 = param_2 + (uint)*(byte *)(param_2 + 0x3e) * 2, *(short *)(iVar7 + 0x154) == -1))
        {
          *(undefined2 *)(iVar7 + 0x154) = *(undefined2 *)(pbVar6 + 2);
          iVar7 = param_2 + (uint)*(byte *)(param_2 + 0x3e) * 3;
          *(byte *)(iVar7 + 0x53c) = pbVar6[8];
          *(byte *)(iVar7 + 0x53d) = pbVar6[9];
          *(byte *)(iVar7 + 0x53e) = pbVar6[10];
          *(char *)(param_2 + 0x3e) = *(char *)(param_2 + 0x3e) + '\x01';
        }
      }
      else if (0xb0 < bVar3) {
        if (bVar3 < 0xb8) {
          if (((*(char *)(param_1 + 0x3f) != '\0') &&
              (uVar8 = (uint)*(byte *)(param_2 + 0x3d), -1 < (char)*(byte *)(param_2 + 0x3d))) &&
             (iVar7 = param_2 + uVar8 * 2, *(short *)(iVar7 + 0x54) == -1)) {
            *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(pbVar6 + 2);
            iVar7 = (uint)*(byte *)(param_2 + 0x3d) + param_2;
            bVar3 = *pbVar6;
            *(byte *)(iVar7 + 0x25c) = bVar3;
            *(byte *)(iVar7 + 0x2dc) = bVar3;
            goto LAB_ram_02e1db3a;
          }
        }
        else if (bVar3 == 0xea) goto LAB_ram_02e1da3e;
      }
LAB_ram_02e1d9f2:
    }
  }
  if (*(byte *)(param_2 + 0x3c) != 0) {
    *(undefined1 *)(param_2 + 0x40) = 0;
  }
  if (*(byte *)(param_2 + 0x3d) != 0) {
    *(undefined1 *)(param_2 + 0x41) = 0;
  }
  if (param_3 != 0) {
    sVar1 = *(short *)(param_3 + 0x44);
    if ((sVar1 == -1) || (sVar1 == 0x1fff)) {
      *(undefined1 *)(param_2 + 0x3c) = 0;
    }
    else if (sVar1 != 0) {
      psVar5 = (short *)(param_2 + 0x44);
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_2 + 0x3c); iVar4 = iVar4 + 1) {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
        if (sVar2 == sVar1) {
          *(char *)(param_2 + 0x40) = (char)iVar4;
          break;
        }
      }
    }
    sVar1 = *(short *)(param_3 + 0x54);
    if ((sVar1 == -1) || (sVar1 == 0x1fff)) {
      *(undefined1 *)(param_2 + 0x3d) = 0;
    }
    else if (sVar1 != 0) {
      psVar5 = (short *)(param_2 + 0x54);
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_2 + 0x3d); iVar4 = iVar4 + 1) {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
        if (sVar2 == sVar1) {
          *(char *)(param_2 + 0x41) = (char)iVar4;
          return 1;
        }
      }
    }
  }
  return 1;
}
