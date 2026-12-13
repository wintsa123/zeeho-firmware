// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_buf_append_dynamic 的调用。
// 名称：FUN_0040eb28
// 地址：0x40eb28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040eb28(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  int local_10;
  int local_c;

  local_c = param_1 + 0xe0;
  local_10 = param_1 + 0x120;
  aws_byte_cursor_from_buf(auStack_18,local_10);
  iVar1 = aws_byte_buf_append_dynamic(local_c,auStack_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
