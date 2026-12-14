// 功能：实现 direct_strerror：处理相关业务逻辑；使用字符串 "negative errno"，并访问全局量 DAT_00036480，根据条件分支处理，返回处理结果。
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
