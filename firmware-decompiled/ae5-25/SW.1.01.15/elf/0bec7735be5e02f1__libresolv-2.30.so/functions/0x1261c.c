// 功能：实现 _getlong：处理相关业务逻辑；返回处理结果。
// 名称：_getlong
// 地址：0x1261c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

u_long _getlong(u_char *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)param_1;
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}
