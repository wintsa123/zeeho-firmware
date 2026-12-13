// 功能：功能未能确认；可见对 rtw_get_stainfo、rtw_free_cmd_obj 的调用。
// 名称：rtw_setstaKey_cmdrsp_callback
// 地址：0x10904
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_setstaKey_cmdrsp_callback(int param_1,int param_2)

{
  rtw_get_stainfo(param_1 + 0x13b8,*(undefined4 *)(param_2 + 0x10));
  rtw_free_cmd_obj(param_2);
  return;
}
