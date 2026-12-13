// 功能：功能未能确认；NAND的检查路径（nand_check_erased_buf），调用 __sw_hweight8、__sw_hweight32。
// 名称：nand_check_erased_buf
// 地址：0xc05ad948
// 组件：Linux
// 反编译器：Ghidra 12.2

int nand_check_erased_buf(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;

  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  iVar2 = 0;
  if (((uint)param_1 & 3) != 0) {
    iVar2 = 0;
    puVar5 = param_1;
    do {
      param_1 = (undefined4 *)((int)puVar5 + 1);
      iVar1 = __sw_hweight8(*(undefined1 *)puVar5);
      iVar2 = iVar2 + (8 - iVar1);
      if (param_3 < iVar2) {
        return -0x4a;
      }
      param_2 = param_2 + -1;
      if (param_2 == (undefined1 *)0x0) {
        return iVar2;
      }
      puVar5 = param_1;
    } while (((uint)param_1 & 3) != 0);
  }
  puVar5 = param_1;
  if ((undefined1 *)0x3 < param_2) {
    do {
      puVar4 = puVar5 + 1;
      iVar1 = __sw_hweight32(*puVar5);
      puVar3 = (undefined1 *)((int)param_1 + ((int)param_2 - (int)puVar4));
      iVar2 = iVar2 + (0x20 - iVar1);
      if (param_3 < iVar2) {
        return -0x4a;
      }
      puVar5 = puVar4;
    } while ((undefined1 *)0x3 < puVar3);
    param_1 = puVar4;
    param_2 = puVar3;
    if (puVar3 == (undefined1 *)0x0) {
      return iVar2;
    }
  }
  puVar5 = param_1;
  do {
    puVar4 = (undefined4 *)((int)puVar5 + 1);
    iVar1 = __sw_hweight8(*(undefined1 *)puVar5);
    iVar2 = iVar2 + (8 - iVar1);
    if (param_3 < iVar2) {
      return -0x4a;
    }
    puVar5 = puVar4;
  } while (puVar4 != (undefined4 *)(param_2 + (int)param_1));
  return iVar2;
}
