// 功能：功能未能确认；可见对 __task_pid_nr_ns、sprintf 的调用。
// 名称：proc_thread_self_readlink
// 地址：0xc04ca1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_thread_self_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  int param2;
  int param3;
  undefined4 uVar1;
  char acStack_38 [36];

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 600);
  param2 = __task_pid_nr_ns(*(undefined4 *)(((uint)acStack_38 & 0xffffe000) + 0xc),4,uVar1);
  param3 = __task_pid_nr_ns(*(undefined4 *)(((uint)acStack_38 & 0xffffe000) + 0xc),0,uVar1);
  if (param3 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    sprintf(acStack_38,"%d/task/%d",param2,param3);
    uVar1 = readlink_copy(param_2,param_3,acStack_38);
  }
  return uVar1;
}
