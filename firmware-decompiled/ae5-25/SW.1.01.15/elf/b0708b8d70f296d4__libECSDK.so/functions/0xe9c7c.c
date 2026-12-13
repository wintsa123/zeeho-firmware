// 功能：通过过程链接表转发对 ERR_get_error_line_data 的调用。
// 名称：ERR_get_error_line_data
// 地址：0xe9c7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ERR_get_error_line_data(char **file,int *line,char **data,int *flags)

{
  ulong uVar1;

  uVar1 = ERR_get_error_line_data(file,line,data,flags);
  return uVar1;
}
