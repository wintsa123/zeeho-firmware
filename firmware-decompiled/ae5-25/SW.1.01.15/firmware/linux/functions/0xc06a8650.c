// 功能：运行 FIB6 垃圾回收：执行 ICMP 目的项 GC 与全表清理，并按需重排 GC 定时器。
// 名称：fib6_run_gc
// 地址：0xc06a8650
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_run_gc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iStack_18;
  int iStack_14;

  *(int *)(((uint)&iStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_18 & 0xffffe000) + 4) + 0x200;
  if (param_1 == 0) {
    param_1 = *(int *)(param_2 + 0x2f0);
  }
  iStack_18 = param_1;
  iStack_14 = icmp6_dst_gc();
  __fib6_clean_all(param_2,0xc06a7101,0,&iStack_18);
  *(undefined4 *)(param_2 + 0x43c) = 0xffff8ad0;
  if (iStack_14 == 0) {
    del_timer(param_2 + 0x3c4);
  }
  else {
    uVar1 = round_jiffies(*(int *)(param_2 + 0x2f0) + -30000);
    mod_timer(param_2 + 0x3c4,uVar1);
  }
  __local_bh_enable_ip(0xc06a86b0,0x200);
  return;
}
