// 功能：实现 os_file_exists：处理相关业务逻辑；调用 access，返回处理结果。
// 名称：os_file_exists
// 地址：0x1ac90
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

bool os_file_exists(char *param_1)

{
  int iVar1;

  iVar1 = access(param_1,0);
  return iVar1 == 0;
}
