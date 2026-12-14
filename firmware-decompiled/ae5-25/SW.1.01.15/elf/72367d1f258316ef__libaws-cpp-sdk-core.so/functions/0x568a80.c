// 功能：解析 JSON 文本：把输入游标复制为 aws_string 并用其 C 字符串调用 cJSON_Parse，之后安全销毁临时字符串并返回解析出的 JSON 根节点（失败为空）。
// 名称：aws_json_value_new_from_string
// 地址：0x568a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_from_string(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  local_c = aws_string_new_from_cursor(param_1,&local_1c);
  uVar1 = FUN_0056808e(local_c);
  local_10 = cJSON_Parse(uVar1);
  aws_string_destroy_secure(local_c);
  return local_10;
}
