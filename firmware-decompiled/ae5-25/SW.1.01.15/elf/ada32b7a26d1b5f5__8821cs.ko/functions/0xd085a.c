// 功能：将调用转交给 rtw_run_in_thread_cmd。
// 名称：phydm_run_in_thread_cmd
// 地址：0xd085a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_run_in_thread_cmd(undefined4 *param_1)

{
  rtw_run_in_thread_cmd(*param_1);
  return;
}
