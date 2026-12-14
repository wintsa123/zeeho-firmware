// 功能：实现 proc_get_bb_reg_dump_ex：输出日志或调试信息；调用 bb_reg_dump_ex，读写参数对象字段。
// 名称：proc_get_bb_reg_dump_ex
// 地址：0x8a900
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_bb_reg_dump_ex(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bb_reg_dump_ex(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),param_3,
                 *(int *)(param_1 + 0x48),param_4);
  return 0;
}
