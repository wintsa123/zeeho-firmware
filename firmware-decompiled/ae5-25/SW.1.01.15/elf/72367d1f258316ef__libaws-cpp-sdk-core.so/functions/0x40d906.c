// 功能：功能未能确认；可见对 aws_byte_buf_append_encoding_uri_param、aws_byte_cursor_from_buf 的调用。
// 名称：FUN_0040d906
// 地址：0x40d906
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d906(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined4 local_14;

  *(undefined4 *)(param_1 + 0x180) = 0;
  iVar1 = aws_byte_buf_append_encoding_uri_param(param_1 + 0x180,param_2);
  if (iVar1 == 0) {
    local_14 = *(undefined4 *)(param_1 + 0x180);
    iVar1 = aws_byte_buf_append_encoding_uri_param(param_1 + 0x180,param_2 + 8);
    if (iVar1 == 0) {
      aws_byte_cursor_from_buf(auStack_1c,param_1 + 0x180);
      aws_byte_cursor_advance(auStack_24,auStack_1c,local_14);
      iVar1 = aws_signing_result_append_property_list
                        (param_1 + 0xd0,g_aws_http_query_params_property_list_name,auStack_24,
                         auStack_1c);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
