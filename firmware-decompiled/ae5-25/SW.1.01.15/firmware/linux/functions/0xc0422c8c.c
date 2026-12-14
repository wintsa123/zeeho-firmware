// 功能：毫秒 jiffies 版 ulong 向量处理：按 100/1000 比例调用 __do_proc_doulongvec_minmax。
// 名称：proc_doulongvec_ms_jiffies_minmax
// 地址：0xc0422c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_doulongvec_ms_jiffies_minmax
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __do_proc_doulongvec_minmax
            (*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,100,1000);
  return;
}
