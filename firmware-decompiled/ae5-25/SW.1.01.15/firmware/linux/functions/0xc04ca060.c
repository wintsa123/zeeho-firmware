// 功能：/proc/self 符号链接的 get_link 回调：取当前任务在当前 pid 命名空间中的 TGID（__task_pid_nr_ns type=4），按 GF_UNCONSUMED_DENTRY 场景从 filp 缓存 kmem_cache_alloc（_DAT_c08424ac，标志 0x2080020 或 0x24000c0）分配缓冲区，sprintf 写入十进制 pid，并把 delayed_call 释放函数 0xc04aa6e9 与缓冲区指针写入 param_3；失败返回 -ENOENT 或 -ENOMEM。
// 名称：proc_self_get_link
// 地址：0xc04ca060
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * proc_self_get_link(int param_1,int param_2,undefined4 *param_3)

{
  int param2;
  char *param0;
  undefined1 auStack_90 [128];

  param2 = __task_pid_nr_ns(*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc),4,
                            *(undefined4 *)(*(int *)(param_2 + 0x1c) + 600));
  if (param2 == 0) {
    return (char *)0xfffffffe;
  }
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
  sprintf(param0,"%d",param2);
  param_3[1] = param0;
  *param_3 = 0xc04aa6e9;
  return param0;
}
