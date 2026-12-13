// 功能：功能未能确认；可见对 check_kill_permission、do_send_sig_info 的调用。
// 名称：group_send_sig_info
// 地址：0xc04262b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void group_send_sig_info(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = check_kill_permission();
  if (iVar1 == 0 && param_1 != 0) {
    do_send_sig_info(param_1,param_2,param_3,1);
    return;
  }
  return;
}
