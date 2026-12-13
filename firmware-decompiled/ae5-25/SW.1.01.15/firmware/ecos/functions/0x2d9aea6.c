// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x2d3a0 处的操作。
// 名称：FUN_ram_02d9aea6
// 地址：0x2d9aea6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9aea6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d4);
  if (*(int *)(iVar1 + 0x50) == *(int *)(iVar1 + 0x48)) {
    *(undefined4 *)(iVar1 + 0x2d3a0) = 0;
  }
  FUN_ram_02d9ad54();
  return;
}
