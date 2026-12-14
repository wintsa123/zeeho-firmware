// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de5e9c、LAB_ram_02de5ea0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02de5df2
// 地址：0x2de5df2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de5df2(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;

  uVar6 = *(ushort *)(param_2 + 8);
  if (uVar6 != 0x11) {
    if (0x11 < uVar6) {
      if (uVar6 != 0x55) {
        if (0x55 < uVar6) {
          if (uVar6 == 0x5006) goto LAB_ram_02de5e9c;
          if (uVar6 != 0xfffe) {
            return 0xfffffff3;
          }
          if (*(short *)(param_2 + 0x18) != 0x16) goto LAB_ram_02de5ea0;
          uVar6 = *(ushort *)(param_2 + 0x20);
          if (uVar6 == 7) goto LAB_ram_02de5e92;
          if (uVar6 < 8) {
            if (uVar6 == 2) {
              uVar3 = 2;
              goto LAB_ram_02de5e96;
            }
            if (uVar6 != 6) goto LAB_ram_02de5e66;
          }
          else {
            if (uVar6 == 0x50) goto LAB_ram_02de5e8c;
            if (uVar6 < 0x51) {
              if (uVar6 != 0x11) {
                return 0xfffffff3;
              }
            }
            else {
              if (uVar6 == 0x55) goto LAB_ram_02de5e8c;
              if (uVar6 != 0x5006) {
                return 0xfffffff3;
              }
            }
          }
          goto LAB_ram_02de5e9c;
        }
        if (uVar6 != 0x50) {
          return 0xfffffff3;
        }
      }
LAB_ram_02de5e8c:
      uVar3 = 0x55;
LAB_ram_02de5e96:
      *(undefined2 *)(param_1 + 0x114) = uVar3;
      goto LAB_ram_02de5ea0;
    }
    if (uVar6 != 2) {
      if (uVar6 < 3) {
LAB_ram_02de5e66:
        bVar1 = uVar6 != 1;
        uVar6 = 1;
        if (bVar1) {
          return 0xfffffff3;
        }
      }
      else if (uVar6 != 6) {
        if (uVar6 != 7) {
          return 0xfffffff3;
        }
LAB_ram_02de5e92:
        uVar3 = 0x5005;
        goto LAB_ram_02de5e96;
      }
    }
  }
LAB_ram_02de5e9c:
  *(ushort *)(param_1 + 0x114) = uVar6;
LAB_ram_02de5ea0:
  uVar5 = (uint)*(ushort *)(param_2 + 10);
  *(uint *)(param_1 + 0x104) = uVar5;
  iVar7 = *(int *)(param_2 + 0xc);
  *(int *)(param_1 + 0x108) = iVar7;
  for (iVar4 = 0; iVar7 != (&DAT_ram_02ea6c0c)[iVar4]; iVar4 = iVar4 + 1) {
    if (iVar4 == 0x10) {
      return 0xfffffff3;
    }
  }
  if (0x2d690 < iVar7 - 6000U) {
    return 0xfffffff3;
  }
  uVar6 = *(ushort *)(param_2 + 0x16);
  *(uint *)(param_1 + 0x10c) = (uint)uVar6;
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_2 + 0x10);
  uVar2 = *(ushort *)(param_2 + 0x14);
  *(uint *)(param_1 + 0x110) = (uint)uVar2;
  *(ushort *)(param_1 + 0x120) = uVar2;
  if (((*(short *)(param_1 + 0x114) == 0x11) || (*(short *)(param_1 + 0x114) == 2)) &&
     (0x10 < *(int *)(param_2 + 4))) {
    if ((uint)*(byte *)(param_2 + 0x1b) + (uint)*(byte *)(param_2 + 0x1a) == 0) {
      iVar4 = (((uint)uVar2 + uVar5 * -4) * 8) / (uVar6 * uVar5) + 1;
      *(char *)(param_1 + 0x126) = (char)iVar4;
      *(char *)(param_1 + 0x127) = (char)((uint)iVar4 >> 8);
      return 0;
    }
    *(byte *)(param_1 + 0x126) = *(byte *)(param_2 + 0x1a);
    *(undefined1 *)(param_1 + 0x127) = *(undefined1 *)(param_2 + 0x1b);
  }
  return 0;
}
