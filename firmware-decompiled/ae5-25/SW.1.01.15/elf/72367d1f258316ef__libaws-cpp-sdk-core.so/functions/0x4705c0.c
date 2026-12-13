// 功能：功能未能确认；可见对 aws_byte_cursor_starts_with、aws_byte_cursor_advance 的调用。
// 名称：s_extract_header_type_cur
// 地址：0x4705c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_extract_header_type_cur(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [12];
  undefined4 *local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  int *local_14;

  local_2c = param_3;
  local_28 = param_1;
  uStack_24 = param_2;
  cVar1 = aws_byte_cursor_starts_with(&local_28,&DAT_00674ef0);
  if (cVar1 == '\x01') {
    aws_byte_cursor_advance(auStack_38,&local_28,DAT_00674ef0);
    aws_byte_cursor_advance(auStack_38,&local_28,1);
    aws_byte_cursor_advance(&local_20,&local_28,local_28 - DAT_00674f00);
    cVar1 = aws_byte_cursor_eq(&local_28,&DAT_00674f00);
    if (cVar1 == '\x01') {
      *local_2c = local_20;
      local_2c[1] = uStack_1c;
      uVar3 = 0;
    }
    else {
      local_14 = (int *)aws_logger_get();
      if ((local_14 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x40f), 1 < uVar2)) {
        (**(code **)*local_14)(local_14,2,0x40f,"Invalid PEM buffer: invalid end token");
      }
      uVar3 = FUN_0046f76c(0x49b);
    }
  }
  else {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x40f), 1 < uVar2)) {
      (**(code **)*local_18)(local_18,2,0x40f,"Invalid PEM buffer: invalid begin token");
    }
    uVar3 = FUN_0046f76c(0x49b);
  }
  return uVar3;
}
