// 功能：功能未能确认；可见对 closelog、openlog 的调用。
// 名称：FUN_00080374
// 地址：0x80374
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00080374(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  closelog();
  openlog(param_4,3,param_3);
  return 0;
}
