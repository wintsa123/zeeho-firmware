// 功能：实现 rtw_os_xmit_schedule：处理相关业务逻辑；调用 _rtw_queue_empty、_rtw_up_sema，根据条件分支处理，读写参数对象字段。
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
