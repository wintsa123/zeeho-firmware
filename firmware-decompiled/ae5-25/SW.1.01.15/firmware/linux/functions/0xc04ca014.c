// 功能：功能未能确认；可见对 __task_pid_nr_ns、sprintf 的调用。
// 名称：proc_self_readlink
// 地址：0xc04ca014
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_self_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  int param2;
  undefined4 uVar1;
  undefined1 auStack_20 [3];
  char acStack_1d [13];

  param2 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),4,
                            *(undefined4 *)(*(int *)(param_1 + 0x5c) + 600));
  if (param2 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    sprintf(acStack_1d,"%d",param2);
    uVar1 = readlink_copy(param_2,param_3,acStack_1d);
  }
  return uVar1;
}
