// 功能：功能未能确认；可见对 ERR_error_string_n 的调用。
// 名称：ERR_error_string
// 地址：0x1b7c94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * ERR_error_string(ulong e,char *buf)

{
  if (buf == (char *)0x0) {
    buf = &DAT_003725fc;
  }
  ERR_error_string_n(e,buf,0x100);
  return buf;
}
