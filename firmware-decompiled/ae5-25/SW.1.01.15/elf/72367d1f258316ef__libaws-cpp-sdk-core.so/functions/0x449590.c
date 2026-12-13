// 功能：功能未能确认；可见对 aws_http_message_get_request_method、aws_byte_cursor_from_string 的调用。
// 名称：FUN_00449590
// 地址：0x449590
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449590(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];

  iVar2 = aws_http_message_get_request_method(param_1,auStack_10);
  if (iVar2 == 0) {
    aws_byte_cursor_from_string(auStack_18,DAT_006737e4);
    cVar1 = aws_byte_cursor_eq_ignore_case(auStack_10,auStack_18);
    if (cVar1 == '\x01') {
      iVar2 = aws_http_message_get_request_path(param_1,auStack_20);
      if (iVar2 == 0) {
        aws_byte_cursor_from_string(auStack_28,DAT_006737e8);
        cVar1 = aws_byte_cursor_eq_ignore_case(auStack_20,auStack_28);
        if (cVar1 == '\x01') {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
