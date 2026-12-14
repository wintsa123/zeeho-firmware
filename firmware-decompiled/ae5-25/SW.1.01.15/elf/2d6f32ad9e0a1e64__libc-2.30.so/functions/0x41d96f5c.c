// 功能：实现 isnanf：处理相关业务逻辑；调用 ABS，返回处理结果。
// 名称：isnanf
// 地址：0x41d96f5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isnanf(float __value)

{
  return 0x7f800000U - (int)ABS(__value) >> 0x1f;
}
