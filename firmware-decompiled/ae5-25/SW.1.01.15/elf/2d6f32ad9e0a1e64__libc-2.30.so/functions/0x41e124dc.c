// 功能：实现 ntohs：处理相关业务逻辑；返回处理结果。
// 名称：ntohs
// 地址：0x41e124dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint16_t ntohs(uint16_t __netshort)

{
  return __netshort << 8 | __netshort >> 8;
}
