// 功能：/proc/kmsg 的 release 回调：调用 do_syslog 的 CLOSE 动作(0)结束当前读取者的内核日志读取会话，随后返回 0。
// 名称：kmsg_release
// 地址：0xc04cb9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kmsg_release(void)

{
  undefined4 in_r3;

  do_syslog(0,0,0,1,in_r3);
  return 0;
}
