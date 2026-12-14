// 功能：实现 _getshort：处理相关业务逻辑；调用 ns_get16，返回处理结果。
// 名称：_getshort
// 地址：0x12620
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint _getshort(u_char *param_1)

{
  u_int uVar1;

  uVar1 = ns_get16(param_1);
  return uVar1 & 0xffff;
}
