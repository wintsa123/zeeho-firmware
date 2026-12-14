// 功能：输出单个整数值的 proc seq 回调：按指定格式把 seq_file 私有数据中的整数打印出来（用于 sg 全局整型参数）。
// 名称：sg_proc_seq_show_int
// 地址：0xc05a5890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sg_proc_seq_show_int(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,&DAT_c0754b44,**(undefined4 **)(param_1 + 0x48),
             *(undefined4 **)(param_1 + 0x48),param_4);
  return 0;
}
