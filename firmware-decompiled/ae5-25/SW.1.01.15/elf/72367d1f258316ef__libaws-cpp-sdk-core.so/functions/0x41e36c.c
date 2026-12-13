// 功能：功能未能确认；可见调用方 aws_credentials_provider_compute_retry_error_type。
// 名称：FUN_0041e36c
// 地址：0x41e36c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0041e36c(int param_1)

{
  undefined1 uVar1;

  if ((((((param_1 == 0x80a) || (param_1 == 0x816)) || (param_1 == 0x41b)) ||
       ((param_1 == 0x421 || (param_1 == 0x417)))) ||
      ((param_1 == 0x41a || ((param_1 == 0x422 || (param_1 == 0x424)))))) ||
     ((param_1 == 0x418 || ((param_1 == 0x42b || (param_1 == 0x198)))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
