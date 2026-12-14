// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00080204
// 地址：0x80204
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00080204(int *param_1)

{
  *(undefined1 *)(*param_1 + 2) = 9;
  *(undefined1 *)(*param_1 + 1) = 0;
  *(undefined1 *)*param_1 = 0;
  *param_1 = *param_1 + 3;
  return;
}
