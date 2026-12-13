// 功能：功能未能确认；可见对 _rtw_queue_empty、_rtw_up_sema 的调用。
// 名称：rtw_os_xmit_schedule
// 地址：0x78410
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_schedule(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  iVar1 = _rtw_queue_empty(param_1 + 0x10f0);
  if (iVar1 == 0) {
    _rtw_up_sema(iVar2 + 0x1038);
  }
  return;
}
