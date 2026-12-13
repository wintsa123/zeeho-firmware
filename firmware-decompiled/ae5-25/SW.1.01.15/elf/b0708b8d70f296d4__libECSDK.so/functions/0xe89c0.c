// 功能：通过过程链接表转发对 ERR_add_error_vdata 的调用。
// 名称：ERR_add_error_vdata
// 地址：0xe89c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ERR_add_error_vdata(int num,va_list args)

{
  ERR_add_error_vdata(num,args);
  return;
}
