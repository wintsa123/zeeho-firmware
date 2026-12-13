// 功能：功能未能确认；可见对 aws_last_error、aws_h2err_from_aws_code 的调用。
// 名称：aws_h2err_from_last_error
// 地址：0x43e460
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2err_from_last_error(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = aws_last_error();
  aws_h2err_from_aws_code(param_1,uVar1);
  return param_1;
}
