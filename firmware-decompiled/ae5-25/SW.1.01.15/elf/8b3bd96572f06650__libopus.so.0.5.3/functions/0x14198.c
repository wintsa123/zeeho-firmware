// 功能：功能未能确认。
// 名称：opus_strerror
// 地址：0x14198
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

char * opus_strerror(int param_1)

{
  if (param_1 + 7U < 8) {
    return (&PTR_s_success_0004ccd0)[-param_1];
  }
  return "unknown error";
}
