// 功能：功能未能确认；可见对 _rtw_mutex_init 的调用。
// 名称：sreset_init_value
// 地址：0x5ffb8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_init_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  _rtw_mutex_init(iVar1 + 0xa338);
  *(undefined1 *)(iVar1 + 0xa344) = 0;
  *(undefined1 *)(iVar1 + 0xa345) = 0;
  *(undefined4 *)(iVar1 + 0xa348) = 0;
  *(undefined4 *)(iVar1 + 0xa34c) = 0;
  return;
}
