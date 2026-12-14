// 功能：读取 HTTP 请求 signable 的属性：uri 属性返回请求路径，method 属性返回请求方法，其他属性名报错 0x22。
// 名称：FUN_0041f5a0
// 地址：0x41f5a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041f5a0(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 4);
  memset(param_3,0,8);
  iVar1 = aws_string_eq(param_2,g_aws_http_uri_property_name);
  if (iVar1 == 0) {
    iVar1 = aws_string_eq(param_2,g_aws_http_method_property_name);
    if (iVar1 == 0) {
      uVar2 = FUN_0041ee64(0x22);
      return uVar2;
    }
    aws_http_message_get_request_method(*puVar3,param_3);
  }
  else {
    aws_http_message_get_request_path(*puVar3,param_3);
  }
  return 0;
}
