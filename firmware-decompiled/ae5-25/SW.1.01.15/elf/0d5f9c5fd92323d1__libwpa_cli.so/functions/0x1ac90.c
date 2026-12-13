// 功能：功能未能确认；可见对 access 的调用。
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
