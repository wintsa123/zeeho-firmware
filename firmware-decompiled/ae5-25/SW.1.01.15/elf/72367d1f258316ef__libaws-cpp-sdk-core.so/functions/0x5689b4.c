// 功能：功能未能确认；可见对 cJSON_IsInvalid、cJSON_PrintUnformatted 的调用。
// 名称：aws_byte_buf_append_json_string
// 地址：0x5689b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_json_string(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_1c [8];
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_c = param_1;
  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    local_10 = cJSON_PrintUnformatted(local_c);
    if (local_10 == 0) {
      local_14 = FUN_00568074(0x22);
    }
    else {
      aws_byte_cursor_from_c_str(auStack_1c,local_10);
      local_14 = aws_byte_buf_append_dynamic_secure(param_2,auStack_1c);
      FUN_005688cc(local_10);
    }
  }
  else {
    local_14 = FUN_00568074(0x22);
  }
  return local_14;
}
