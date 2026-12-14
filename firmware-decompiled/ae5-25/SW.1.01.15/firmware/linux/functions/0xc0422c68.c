// 功能：proc_doulongvec_minmax 包装：以比例 1/1 调用 __do_proc_doulongvec_minmax 处理无符号长向量读写。
// 名称：proc_doulongvec_minmax
// 地址：0xc0422c68
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_doulongvec_minmax
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  __do_proc_doulongvec_minmax
            (*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,1,1);
  return;
}
