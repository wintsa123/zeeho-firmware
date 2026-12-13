// 功能：功能未能确认；可见对 aws_http_proxy_user_data_destroy 的调用。
// 名称：FUN_00448910
// 地址：0x448910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00448910(undefined4 param_1,int param_2,int param_3)

{
  FUN_004487f8(param_3,param_1,param_2);
  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 0x10) = param_1;
    *(undefined4 *)(param_3 + 0x14) = param_1;
    *(undefined4 *)(param_3 + 4) = 4;
  }
  else {
    aws_http_proxy_user_data_destroy(param_3);
  }
  return;
}
