// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：bus_release
// 地址：0xc0584b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_release(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  kfree(param_1 + -8);
  *(undefined4 *)(iVar1 + 0x48) = 0;
  return;
}
