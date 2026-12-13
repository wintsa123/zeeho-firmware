// 功能：设置 check_file_name。
// 名称：set_check_file_name
// 地址：0x21f00
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void set_check_file_name(char *param_1)

{
  strcpy(g_check_file_name,param_1);
  return;
}
