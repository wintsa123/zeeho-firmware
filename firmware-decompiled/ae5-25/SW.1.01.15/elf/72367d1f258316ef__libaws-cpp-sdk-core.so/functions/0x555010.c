// 功能：从 JSON 字符串值构造 aws_string；入参 param_1、param_2，主要调用 aws_byte_buf_init、aws_byte_buf_append_json_string、aws_string_new_from_buf、aws_byte_buf_clean_up，返回状态码（0 成功、-1 失败等）。
// 名称：aws_string_new_from_json
// 地址：0x555010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_new_from_json(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_2c [16];
  int *local_1c;
  int *local_18;
  undefined4 local_14;

  iVar1 = aws_byte_buf_init(auStack_2c,param_1,0);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_json_string(param_2,auStack_2c);
    if (iVar1 == 0) {
      local_14 = aws_string_new_from_buf(param_1,auStack_2c);
      aws_byte_buf_clean_up(auStack_2c);
      return local_14;
    }
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x3c03,"Failed to convert json to string.");
    }
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c03), 1 < uVar2)) {
      (**(code **)*local_1c)(local_1c,2,0x3c03,"Failed to init buffer for json conversion.");
    }
  }
  aws_byte_buf_clean_up(auStack_2c);
  FUN_00554320(0x3c06);
  return 0;
}
