// 功能：功能未能确认；检查条件 param_1 == 0x1ad。
// 名称：aws_credentials_provider_compute_retry_error_type
// 地址：0x41e3f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_credentials_provider_compute_retry_error_type(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  if ((param_1 < 400) || (499 < param_1)) {
    local_c = 2;
  }
  else {
    local_c = 3;
  }
  iVar1 = FUN_0041e36c(param_2);
  if (iVar1 != 0) {
    local_c = 0;
  }
  if (param_1 == 0x1ad) {
    local_c = 1;
  }
  return local_c;
}
