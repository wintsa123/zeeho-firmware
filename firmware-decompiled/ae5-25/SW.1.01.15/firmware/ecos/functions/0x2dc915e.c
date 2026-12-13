// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x4c 处的操作。
// 名称：FUN_ram_02dc915e
// 地址：0x2dc915e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc915e(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e1a8);
  *(undefined2 *)(iVar1 + 0x4c) = param_1;
  *(undefined2 *)(iVar1 + 0x4e) = param_2;
  FUN_ram_02dc90c6();
  return;
}
