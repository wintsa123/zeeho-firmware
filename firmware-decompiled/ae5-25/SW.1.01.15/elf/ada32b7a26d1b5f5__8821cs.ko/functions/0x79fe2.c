// 功能：实现 rtw_os_xmit_schedule：处理相关业务逻辑；调用 _rtw_queue_empty、_rtw_up_sema，根据条件分支处理，读写参数对象字段。
// 名称：rtw_os_xmit_schedule
// 地址：0x79fe2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_schedule(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  iVar1 = _rtw_queue_empty(param_1 + 0x1144);
  if (iVar1 == 0) {
    _rtw_up_sema(iVar2 + 0x1098);
  }
  return;
}
