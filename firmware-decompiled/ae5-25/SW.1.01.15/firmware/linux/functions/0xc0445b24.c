// 功能：ITIMER_REAL 的到期回调，向目标进程发送 SIGALRM
// 名称：it_real_fn
// 地址：0xc0445b24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 it_real_fn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  kill_pid_info(0xe,1,*(undefined4 *)(param_1 + 0x30),param_4,param_4);
  return 0;
}
