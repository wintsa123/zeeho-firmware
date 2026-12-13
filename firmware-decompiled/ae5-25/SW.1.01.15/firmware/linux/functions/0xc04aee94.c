// 功能：功能未能确认；可见对 pin_kill 的调用。
// 名称：mnt_pin_kill
// 地址：0xc04aee94
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_pin_kill(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 != 0) {
    pin_kill(iVar1 + -0x14);
    iVar1 = *(int *)(param_1 + 0xa0);
  }
  return;
}
