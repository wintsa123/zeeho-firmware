// 功能：读取 HTTP 请求 signable 的属性列表：仅支持 headers 属性列表名，返回私有头数组列表地址，否则报错码 6。
// 名称：FUN_0041f624
// 地址：0x41f624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041f624(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 4);
  *param_3 = 0;
  iVar1 = aws_string_eq(param_2,g_aws_http_headers_property_list_name);
  if (iVar1 == 0) {
    uVar3 = FUN_0041ee64(6);
  }
  else {
    *param_3 = iVar2 + 4;
    uVar3 = 0;
  }
  return uVar3;
}
