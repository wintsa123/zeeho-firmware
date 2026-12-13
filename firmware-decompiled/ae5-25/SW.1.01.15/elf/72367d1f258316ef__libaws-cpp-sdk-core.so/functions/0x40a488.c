// 功能：功能未能确认；可见对 aws_byte_buf_init_copy、aws_byte_buf_append_null_terminator 的调用。
// 名称：FUN_0040a488
// 地址：0x40a488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040a488(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [120];
  int *local_1c;
  undefined4 *local_18;
  int local_14;

  local_14 = 0;
  local_18 = param_3;
  memset(auStack_94,0,0x78);
  memset(auStack_a4,0,0x10);
  if ((((param_1 != 0) && (param_2 == 0)) &&
      (iVar1 = aws_byte_buf_init_copy(auStack_a4,*local_18,param_1), iVar1 == 0)) &&
     (iVar1 = aws_byte_buf_append_null_terminator(auStack_a4), iVar1 == 0)) {
    aws_byte_cursor_from_buf(&local_ac,auStack_a4);
    uVar2 = aws_default_allocator();
    local_14 = aws_json_value_new_from_string(uVar2,local_ac,uStack_a8);
    if (local_14 == 0) {
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x1804), 1 < uVar3)) {
        (**(code **)*local_1c)
                  (local_1c,2,0x1804,"Failed to parse document as Json document for iam profile.");
      }
    }
    else {
      FUN_0040a178(local_14,auStack_94);
    }
  }
  (*(code *)local_18[1])(auStack_94,param_2,local_18[2]);
  aws_byte_buf_clean_up_secure(auStack_a4);
  aws_mem_release(*local_18,local_18);
  if (local_14 != 0) {
    aws_json_value_destroy(local_14);
  }
  return;
}
