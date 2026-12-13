// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_profile_get_property 的调用。
// 名称：FUN_00417538
// 地址：0x417538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00417538(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     ((param_4 != (int *)0x0 && (*param_4 == 0)))) {
    aws_byte_buf_clean_up(param_4);
    local_c = aws_profile_get_property(param_2,param_3);
    if (local_c != 0) {
      uVar1 = aws_profile_property_get_value(local_c);
      aws_byte_cursor_from_string(&local_14,uVar1);
      aws_byte_buf_init_copy_from_cursor(param_4,param_1,local_14,uStack_10);
    }
  }
  return;
}
