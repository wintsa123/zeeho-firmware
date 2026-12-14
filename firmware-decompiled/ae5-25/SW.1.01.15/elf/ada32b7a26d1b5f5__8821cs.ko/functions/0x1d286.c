// 功能：实现 proc_get_trx_info_debug：输出日志或调试信息；调用 rtw_hal_get_def_var、rtw_hal_set_odm_var，读写参数对象字段。
// 名称：proc_get_trx_info_debug
// 地址：0x1d286
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_trx_info_debug(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_hal_get_def_var(uVar1,0x17,param_1,*(int *)(param_1 + 0x48),param_4);
  rtw_hal_set_odm_var(uVar1,4,param_1,0);
  return 0;
}
