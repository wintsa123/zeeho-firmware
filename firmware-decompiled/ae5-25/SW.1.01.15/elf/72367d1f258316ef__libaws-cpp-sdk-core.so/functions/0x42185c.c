// 功能：把签名结果应用到 HTTP 请求：先应用 query 参数到路径，再遍历签名结果 headers 属性列表，为每个非空 name/value 调用 aws_http_message_add_header 添加请求头，属性缺失返回错误码 0x22。
// 名称：aws_apply_signing_result_to_http_request
// 地址：0x42185c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_apply_signing_result_to_http_request(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  iVar1 = FUN_0042160c(param_2,param_1,param_3);
  if (iVar1 == 0) {
    local_14 = 0;
    local_1c = 0;
    aws_signing_result_get_property_list(param_3,g_aws_http_headers_property_list_name,&local_1c);
    if (local_1c != 0) {
      local_14 = FUN_004212c4(local_1c);
    }
    for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
      memset(&local_24,0,8);
      iVar1 = FUN_0042138c(local_1c,&local_24,local_18);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if ((local_24 == 0) || (local_20 == 0)) {
        uVar2 = FUN_00420dcc(0x22);
        return uVar2;
      }
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_38 = 0;
      local_2c = 0;
      uStack_28 = uStack_34;
      aws_byte_cursor_from_string(&local_38,local_24);
      aws_byte_cursor_from_string(&uStack_30,local_20);
      aws_http_message_add_header(param_1,local_38,uStack_34,uStack_30,local_2c,uStack_28);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
