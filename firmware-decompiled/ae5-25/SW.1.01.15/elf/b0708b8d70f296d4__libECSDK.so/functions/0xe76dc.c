// 功能：通过过程链接表转发对 ERR_error_string_n 的调用。
// 名称：ERR_error_string_n
// 地址：0xe76dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_error_string_n(ulong e,char *buf,size_t len)

{
  ERR_error_string_n(e,buf,len);
  return;
}
