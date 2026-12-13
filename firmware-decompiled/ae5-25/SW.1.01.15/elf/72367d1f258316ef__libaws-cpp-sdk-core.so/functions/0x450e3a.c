// 功能：功能未能确认；可见对 aws_byte_cursor_eq 的调用。
// 名称：FUN_00450e3a
// 地址：0x450e3a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00450e3a(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_byte_cursor_eq(param_1,param_2);
  if (cVar1 == '\x01') {
    uVar2 = aws_byte_cursor_eq(param_1 + 8,param_2 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
