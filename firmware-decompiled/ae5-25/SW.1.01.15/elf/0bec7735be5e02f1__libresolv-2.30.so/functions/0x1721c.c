// 功能：功能未能确认。
// 名称：ns_get16
// 地址：0x1721c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

u_int ns_get16(u_char *param_1)

{
  return (*(ushort *)param_1 & 0xff) << 8 | (uint)(*(ushort *)param_1 >> 8);
}
