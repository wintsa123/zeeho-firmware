// 功能：功能未能确认。
// 名称：xmlIsBlank
// 地址：0xbd4e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlIsBlank(uint param_1)

{
  if ((param_1 < 0x100) && (param_1 - 9 < 0x18)) {
    return 0x800013U >> (param_1 - 9 & 0xff) & 1;
  }
  return 0;
}
