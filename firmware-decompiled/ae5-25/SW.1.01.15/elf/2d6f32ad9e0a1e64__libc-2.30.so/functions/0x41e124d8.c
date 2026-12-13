// 功能：功能未能确认。
// 名称：ntohl
// 地址：0x41e124d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint32_t ntohl(uint32_t __netlong)

{
  return __netlong << 0x18 | (__netlong >> 8 & 0xff) << 0x10 | (__netlong >> 0x10 & 0xff) << 8 |
         __netlong >> 0x18;
}
