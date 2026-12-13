// 功能：功能未能确认；可见对 __task_pid_nr_ns、kmem_cache_alloc 的调用。
// 名称：proc_thread_self_get_link
// 地址：0xc04ca208
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * proc_thread_self_get_link(int param_1,int param_2,undefined4 *param_3)

{
  int param2;
  int param3;
  char *param0;
  undefined4 uVar1;
  undefined1 auStack_98 [128];

  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 600);
  param2 = __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),4,uVar1)
  ;
  param0 = (char *)0xfffffffe;
  param3 = __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),0,uVar1)
  ;
  if (param3 != 0) {
    if (param_1 == 0) {
      param0 = (char *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
      if (param0 == (char *)0x0) {
        return &DAT_fffffff6;
      }
    }
    else {
      param0 = (char *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (param0 == (char *)0x0) {
        return &DAT_fffffff4;
      }
    }
    sprintf(param0,"%d/task/%d",param2,param3);
    param_3[1] = param0;
    *param_3 = 0xc04aa6e9;
  }
  return param0;
}
