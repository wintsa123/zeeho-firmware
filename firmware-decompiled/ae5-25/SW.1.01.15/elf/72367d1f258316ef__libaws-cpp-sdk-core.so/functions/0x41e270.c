// 功能：从 JSON 文本解析 AWS 凭据：解析字符串为 JSON 根值，若选项配置了顶层对象名则先定位子对象，再交给 aws_parse_credentials_from_aws_json_object，最后销毁 JSON。
// 名称：aws_parse_credentials_from_json_document
// 地址：0x41e270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_parse_credentials_from_json_document
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_1c = aws_json_value_new_from_string(param_1,param_2,param_3);
  if (local_1c == 0) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1802), 1 < uVar1)) {
      (**(code **)*local_24)(local_24,2,0x1802,"Failed to parse document as Json document.");
    }
    return 0;
  }
  local_18 = 0;
  if (*(int *)(param_4 + 0x10) != 0) {
    aws_byte_cursor_from_c_str(&local_2c,*(undefined4 *)(param_4 + 0x10));
    local_18 = aws_json_value_get_from_object(local_1c,local_2c,uStack_28);
    if (local_18 == 0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar1)) {
        (**(code **)*local_20)
                  (local_20,2,0x1802,"failed to parse top level object in json document.");
      }
      goto LAB_0041e354;
    }
  }
  if (local_18 == 0) {
    iVar2 = local_1c;
  }
  else {
    iVar2 = local_18;
  }
  local_14 = aws_parse_credentials_from_aws_json_object(param_1,iVar2,param_4);
LAB_0041e354:
  aws_json_value_destroy(local_1c);
  return local_14;
}
