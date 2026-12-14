// 功能：设置全局错误处理函数：保存新的函数指针与用户数据，返回并在调用前读出的旧函数指针。
// 名称：aws_set_global_error_handler_fn
// 地址：0x562e70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_set_global_error_handler_fn(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_006929e0;
  DAT_006929e0 = param_1;
  DAT_006929e4 = param_2;
  return uVar1;
}
