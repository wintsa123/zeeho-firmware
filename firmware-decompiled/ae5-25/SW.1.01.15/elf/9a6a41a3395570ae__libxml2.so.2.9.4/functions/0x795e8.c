// 功能：功能未能确认；可见对 xmlNanoHTTPMethodRedir 的调用。
// 名称：xmlNanoHTTPOpenRedir
// 地址：0x795e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNanoHTTPOpenRedir(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  xmlNanoHTTPMethodRedir(param_1,0,0,param_2,param_3,0,0);
  return;
}
