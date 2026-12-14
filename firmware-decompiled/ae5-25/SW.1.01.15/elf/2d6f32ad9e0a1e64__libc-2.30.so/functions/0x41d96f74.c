// 功能：实现 finitef：处理相关业务逻辑；使用常量 0x7f800000、0x80800000，返回处理结果。
// 名称：finitef
// 地址：0x41d96f74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int finitef(float __value)

{
  return ((uint)__value & 0x7f800000) + 0x80800000 >> 0x1f;
}
