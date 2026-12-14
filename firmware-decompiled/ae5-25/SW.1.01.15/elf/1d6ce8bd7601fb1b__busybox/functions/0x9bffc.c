// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7fffffff、0xfffffffc，返回处理结果。
// 名称：FUN_0009bffc
// 地址：0x9bffc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bffc(undefined4 *param_1)

{
  *param_1 = 0x7fffffff;
  param_1[1] = 0xfffffffc;
  return 0;
}
