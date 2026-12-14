// 功能：带上下界限制的 int 向量 proc 处理：从 ctl_table 取 min/max 指针，调用 __do_proc_dointvec 与 minmax 转换回调。
// 名称：proc_dointvec_minmax
// 地址：0xc042308c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_dointvec_minmax
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)(param_1 + 0x1c);
  uStack_14 = *(undefined4 *)(param_1 + 0x20);
  __do_proc_dointvec(*(undefined4 *)(param_1 + 4),param_1,param_2,param_3,param_4,param_5,0xc0422685
                     ,&uStack_18);
  return;
}
