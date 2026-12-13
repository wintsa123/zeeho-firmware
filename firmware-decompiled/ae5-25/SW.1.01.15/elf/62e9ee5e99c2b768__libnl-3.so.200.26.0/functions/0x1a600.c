// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：nl_geterror
// 地址：0x1a600
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_geterror(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_1 < 0x23) {
    return (&PTR_s_Success_000342c0)[param_1];
  }
  return "Unspecific failure";
}
