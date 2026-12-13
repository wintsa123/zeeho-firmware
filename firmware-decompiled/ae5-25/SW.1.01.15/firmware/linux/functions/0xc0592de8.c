// 功能：返回表达式 *(undefined4 *)*param_1 的值。
// 名称：zcomp_stream_get
// 地址：0xc0592de8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zcomp_stream_get(undefined4 *param_1)

{
  return *(undefined4 *)*param_1;
}
