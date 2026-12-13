// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：direct_strerror
// 地址：0x1ed84
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

char * direct_strerror(int param_1)

{
  if (param_1 < 0) {
    return "negative errno";
  }
  if (param_1 < 0x96) {
    return *(char **)(&DAT_00036480 + param_1 * 4);
  }
  return "too high errno";
}
