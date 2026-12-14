// 功能：实现 rtw_reset_cac：清理、释放相关资源或注销对象；调用 rtw_get_ch_waiting_ms、_rtw_get_current_time、_rtw_ms_to_systime，根据条件分支处理，读写参数对象字段。
// 名称：rtw_reset_cac
// 地址：0x2ccf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_cac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;

  rtw_get_ch_waiting_ms();
  iVar1 = _rtw_get_current_time();
  iVar2 = _rtw_ms_to_systime(local_14);
  *(int *)(param_1 + 0x490) = iVar1 + iVar2;
  iVar3 = _rtw_ms_to_systime(local_18);
  iVar3 = iVar1 + iVar2 + iVar3;
  *(int *)(param_1 + 0x494) = iVar3;
  if (*(int *)(param_1 + 0x490) == 0) {
    *(undefined4 *)(param_1 + 0x490) = 1;
    *(int *)(param_1 + 0x494) = iVar3 + 1;
  }
  if (*(int *)(param_1 + 0x494) == 0) {
    *(undefined4 *)(param_1 + 0x494) = 1;
  }
  return;
}
