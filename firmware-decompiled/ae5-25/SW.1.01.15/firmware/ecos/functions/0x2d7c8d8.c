// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x18 处的操作。
// 名称：FUN_ram_02d7c8d8
// 地址：0x2d7c8d8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7c8d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = 0;
  do {
    iVar2 = iVar1 * 0x1c + unaff_gp + -0x1cc4;
    if (*(int *)(iVar2 + 0x18) == 0) {
      FUN_ram_02e6c0e8(iVar2,param_1);
      FUN_ram_02e6c0e8(unaff_gp + iVar1 * 0x1c + -0x1cb8,param_2);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  return -1;
}
