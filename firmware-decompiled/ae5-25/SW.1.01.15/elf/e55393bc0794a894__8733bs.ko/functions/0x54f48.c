// 功能：功能未能确认；可见对 _rtw_spinlock_init 的调用。
// 名称：rtw_init_xmit_block
// 地址：0x54f48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_xmit_block(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_spinlock_init(iVar1 + 0xb71);
  *(undefined1 *)(iVar1 + 0xb70) = 0;
  return;
}
