// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：gGetDeviceInfo
// 地址：0x962b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gGetDeviceInfo(char *param_1)

{
  param_1[0x70] = '\0';
  param_1[0x71] = '\0';
  param_1[0x72] = '\0';
  param_1[0x73] = '\0';
  param_1[0x74] = '\0';
  param_1[0x75] = '\0';
  param_1[0x76] = '\0';
  param_1[0x77] = '\0';
  param_1[0x7c] = '\0';
  param_1[0x7d] = '\0';
  param_1[0x7e] = '\0';
  param_1[0x7f] = '\0';
  param_1[0x78] = '\0';
  param_1[0x79] = '\0';
  param_1[0x7a] = '\0';
  param_1[0x7b] = '\0';
  builtin_strncpy(param_1,"Software Rasterizer",0x14);
  builtin_strncpy(param_1 + 0x30,"Generic",8);
  return;
}
