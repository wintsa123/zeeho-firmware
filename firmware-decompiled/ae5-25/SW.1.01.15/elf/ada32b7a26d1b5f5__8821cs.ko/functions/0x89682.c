// 功能：功能未能确认；可见对 rtw_acs_chan_info_dump 的调用。
// 名称：proc_get_chan_info
// 地址：0x89682
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chan_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_acs_chan_info_dump
            (param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
             *(int *)(param_1 + 0x48),param_4);
  return 0;
}
