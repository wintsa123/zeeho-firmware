// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_date_time_init_from_str_cursor 的调用。
// 名称：aws_date_time_init_from_str
// 地址：0x5614f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_date_time_init_from_str(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  if (*param_2 < 0x65) {
    aws_byte_cursor_from_buf(auStack_10,param_2);
    uVar1 = aws_date_time_init_from_str_cursor(param_1,auStack_10,param_3);
  }
  else {
    uVar1 = FUN_00560178(5);
  }
  return uVar1;
}
