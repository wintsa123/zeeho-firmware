// 功能：功能未能确认；可见对 aws_string_destroy、aws_string_new_from_c_str 的调用。
// 名称：aws_tls_connection_options_set_alpn_list
// 地址：0x46ee70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_connection_options_set_alpn_list(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 != 0) {
    aws_string_destroy(*param_1);
    *param_1 = 0;
  }
  iVar1 = aws_string_new_from_c_str(param_2,param_3);
  *param_1 = iVar1;
  if (*param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
