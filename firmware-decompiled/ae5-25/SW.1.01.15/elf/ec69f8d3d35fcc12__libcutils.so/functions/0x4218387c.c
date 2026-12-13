// 功能：读取 sched_policy_name。
// 名称：get_sched_policy_name
// 地址：0x4218387c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

char * get_sched_policy_name(int param_1)

{
  if (param_1 == -1) {
    param_1 = 1;
  }
  else if (4 < param_1) {
    return "error";
  }
  if (*(char **)(&DAT_42196eec + param_1 * 4) == (char *)0x0) {
    return "error";
  }
  return *(char **)(&DAT_42196eec + param_1 * 4);
}
