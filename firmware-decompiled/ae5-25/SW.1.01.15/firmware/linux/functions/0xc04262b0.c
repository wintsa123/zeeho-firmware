// 功能：向指定进程或进程组投递信号：先调用 check_kill_permission 检查发送权限，权限通过且目标任务有效时调用 do_send_sig_info 完成信号发送，否则直接返回。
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
