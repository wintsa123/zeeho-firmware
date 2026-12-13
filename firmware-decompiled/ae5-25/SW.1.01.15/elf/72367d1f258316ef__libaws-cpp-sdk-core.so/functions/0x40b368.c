// 功能：功能未能确认；可见对 aws_byte_buf_init_copy、aws_byte_buf_append_null_terminator 的调用。
// 名称：FUN_0040b368
// 地址：0x40b368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040b368(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined1 auStack_114 [16];
  undefined1 auStack_104 [52];
  undefined1 auStack_d0 [180];
  int *local_1c;
  undefined4 *local_18;
  int local_14;

  local_18 = param_3;
  memset(auStack_104,0,0xe8);
  memset(auStack_114,0,0x10);
  local_14 = 0;
  iVar1 = FUN_00407492(auStack_d0,*local_18,10,8);
  if (((((iVar1 == 0) && (iVar1 = FUN_00407492(auStack_104,*local_18,10,8), iVar1 == 0)) &&
       (param_1 != 0)) &&
      ((param_2 == 0 && (iVar1 = aws_byte_buf_init_copy(auStack_114,*local_18,param_1), iVar1 == 0))
      )) && (iVar1 = aws_byte_buf_append_null_terminator(auStack_114), iVar1 == 0)) {
    aws_byte_cursor_from_buf(&local_11c,auStack_114);
    uVar2 = aws_default_allocator();
    local_14 = aws_json_value_new_from_string(uVar2,local_11c,uStack_118);
    if (local_14 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x1804), 1 < uVar3)) {
        (**(code **)*local_1c)
                  (local_1c,2,0x1804,
                   "Failed to parse document as Json document for ec2 instance info.");
      }
    }
    else {
      FUN_0040a5cc(local_14,auStack_104);
    }
  }
  (*(code *)local_18[1])(auStack_104,param_2,local_18[2]);
  FUN_004076b2(auStack_d0);
  FUN_004076b2(auStack_104);
  aws_byte_buf_clean_up_secure(auStack_114);
  aws_mem_release(*local_18,local_18);
  if (local_14 != 0) {
    aws_json_value_destroy(local_14);
  }
  return;
}
