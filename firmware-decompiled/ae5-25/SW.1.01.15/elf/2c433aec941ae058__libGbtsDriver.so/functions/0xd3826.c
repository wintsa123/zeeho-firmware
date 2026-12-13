// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d3826
// 地址：0xd3826
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d3826(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;

  iVar12 = *(int *)(*(int *)(param_1 + 0x110) + 0x30);
  uVar7 = FUN_000d36d4(*(int *)(param_1 + 0x78),*(undefined1 *)(*(int *)(param_1 + 0x78) + 0xad),
                       param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar12 + 10);
  iVar8 = (uint)*(ushort *)(iVar12 + 0xe) + (uint)*(ushort *)(iVar12 + 0x10);
  uVar2 = *(ushort *)(iVar12 + 0x16);
  uVar3 = *(ushort *)(iVar12 + 0xc);
  uVar9 = iVar8 + 0x1cf;
  uVar4 = *(ushort *)(iVar12 + 0x18);
  if (uVar7 == 2) {
    if (uVar9 < 0x4e3) {
      return;
    }
    uVar5 = 0x1b;
    *(undefined2 *)(iVar12 + 2) = 0x1b;
    *(undefined2 *)(iVar12 + 0xe) = 0x148;
    *(undefined2 *)(iVar12 + 4) = 0x1b;
    *(undefined2 *)(iVar12 + 0x10) = 0x148;
  }
  else {
    param_2 = param_2 * 4;
    if (uVar7 == 4) {
      if (iVar8 - 0x313U < 0x4e3) {
        return;
      }
      uVar5 = *(ushort *)(param_2 + 0x26c84);
      if (0x70 < uVar5) {
        uVar5 = 0x70;
      }
      *(ushort *)(iVar12 + 2) = uVar5;
      uVar5 = *(ushort *)(param_2 + 0x26c86);
      if (0x3f0 < uVar5) {
        uVar5 = 0x3f0;
      }
      *(ushort *)(iVar12 + 0xe) = uVar5;
      uVar5 = 0x70;
      *(undefined2 *)(iVar12 + 4) = 0x70;
      *(undefined2 *)(iVar12 + 0x10) = 0x3f0;
    }
    else {
      if (uVar7 < 6) {
        return;
      }
      if (0xa5e < uVar9) {
        return;
      }
      uVar5 = *(ushort *)(param_2 + 0x26c84);
      if (0x7b < uVar5) {
        uVar5 = 0x7b;
      }
      *(ushort *)(iVar12 + 2) = uVar5;
      uVar5 = *(ushort *)(param_2 + 0x26c86);
      if (0x448 < uVar5) {
        uVar5 = 0x448;
      }
      *(ushort *)(iVar12 + 0xe) = uVar5;
      uVar5 = 0x7b;
      *(undefined2 *)(iVar12 + 4) = 0x7b;
      *(undefined2 *)(iVar12 + 0x10) = 0x448;
    }
  }
  if (*(ushort *)(iVar12 + 6) <= uVar5) {
    uVar5 = *(ushort *)(iVar12 + 6);
  }
  *(ushort *)(iVar12 + 0xc) = uVar5;
  uVar10 = *(ushort *)(iVar12 + 2);
  if (*(ushort *)(iVar12 + 8) <= *(ushort *)(iVar12 + 2)) {
    uVar10 = *(ushort *)(iVar12 + 8);
  }
  *(ushort *)(iVar12 + 10) = uVar10;
  uVar6 = *(ushort *)(iVar12 + 0xe);
  if (*(ushort *)(iVar12 + 0x14) <= *(ushort *)(iVar12 + 0xe)) {
    uVar6 = *(ushort *)(iVar12 + 0x14);
  }
  *(ushort *)(iVar12 + 0x16) = uVar6;
  uVar11 = *(ushort *)(iVar12 + 0x12);
  if (*(ushort *)(iVar12 + 0x10) < *(ushort *)(iVar12 + 0x12)) {
    uVar11 = *(ushort *)(iVar12 + 0x10);
  }
  *(ushort *)(iVar12 + 0x18) = uVar11;
  if ((((uVar10 != uVar1) && (uVar6 != uVar2)) && (uVar5 != uVar3)) &&
     ((uVar11 != uVar4 &&
      ((*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(param_1), _DAT_00000adc != 0)))) {
    (*(code *)0x12bcd)(DAT_00000581,0x10000);
  }
  return;
}
