// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_cursor_from_string 的调用。
// 名称：FUN_0040fdfc
// 地址：0x40fdfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040fdfc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;

  local_28 = param_2;
  local_24 = param_1;
  aws_byte_cursor_from_buf(auStack_20,param_2);
  iVar1 = FUN_0040cf88(*(undefined4 *)(local_24 + 0x18));
  if (iVar1 != 0) {
    aws_byte_cursor_from_string(&local_30,g_aws_signing_authorization_header_name);
    local_18 = local_30;
    uStack_14 = uStack_2c;
    iVar1 = aws_signing_result_append_property_list
                      (local_24 + 0xd0,g_aws_http_headers_property_list_name,&local_18,auStack_20);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0040cfae(*(undefined4 *)(local_24 + 0x18));
  if (iVar1 != 0) {
    aws_byte_cursor_from_string(&local_30,g_aws_signing_authorization_query_param_name);
    local_18 = local_30;
    uStack_14 = uStack_2c;
    iVar1 = aws_signing_result_append_property_list
                      (local_24 + 0xd0,g_aws_http_query_params_property_list_name,&local_18,
                       auStack_20);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0040fcd8(local_24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
