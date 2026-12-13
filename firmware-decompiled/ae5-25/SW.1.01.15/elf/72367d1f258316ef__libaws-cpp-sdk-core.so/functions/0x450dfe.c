// 功能：功能未能确认；可见对 aws_hash_byte_cursor_ptr、aws_hash_combine 的调用。
// 名称：FUN_00450dfe
// 地址：0x450dfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00450dfe(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;

  uVar1 = aws_hash_byte_cursor_ptr(param_1);
  uVar2 = aws_hash_byte_cursor_ptr(param_1 + 8);
  uVar1 = aws_hash_combine((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                           (int)((ulonglong)uVar2 >> 0x20));
  return uVar1;
}
