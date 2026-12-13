// 功能：功能未能确认；函数体调用了 FUN_0041d824。
// 名称：aws_credentials_provider_init_base
// 地址：0x41da7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_provider_init_base
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  *param_1 = param_3;
  param_1[4] = param_4;
  FUN_0041d824(param_1 + 5,1);
  return;
}
