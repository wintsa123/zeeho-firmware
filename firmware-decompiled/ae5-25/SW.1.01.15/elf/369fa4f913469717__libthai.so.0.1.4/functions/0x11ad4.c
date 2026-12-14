// 功能：实现 TACio_op：处理相关业务逻辑；返回处理结果。
// 名称：TACio_op
// 地址：0x11ad4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int TACio_op(int param_1,int param_2)

{
  return (int)*(short *)(TACio_op_ +
                        (*(short *)(TACchtype_ + param_1 * 2) * 0x11 +
                        (int)*(short *)(TACchtype_ + param_2 * 2)) * 2);
}
