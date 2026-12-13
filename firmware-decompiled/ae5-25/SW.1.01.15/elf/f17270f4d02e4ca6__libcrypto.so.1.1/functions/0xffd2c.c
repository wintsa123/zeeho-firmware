// 功能：功能未能确认；可见对 ERR_error_string_n 的调用。
// 名称：ERR_error_string
// 地址：0xffd2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * ERR_error_string(ulong e,char *buf)

{
  if (buf == (char *)0x0) {
    ERR_error_string_n(e,&DAT_001ddea0,0x100);
    return &DAT_001ddea0;
  }
  ERR_error_string_n(e,buf,0x100);
  return buf;
}
