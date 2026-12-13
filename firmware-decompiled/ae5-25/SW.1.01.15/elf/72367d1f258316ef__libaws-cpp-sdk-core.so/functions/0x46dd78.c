// 功能：功能未能确认；可见对 aws_byte_buf_write、aws_byte_cursor_advance 的调用。
// 名称：FUN_0046dd78
// 地址：0x46dd78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046dd78(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [8];
  int *local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_c = param_2[2] - *param_2;
  if (*(uint *)(param_1 + 0x20) < local_c) {
    local_c = *(uint *)(param_1 + 0x20);
  }
  local_18 = param_2;
  local_14 = param_1;
  local_10 = param_1;
  cVar1 = aws_byte_buf_write(param_2,*(undefined4 *)(param_1 + 0x24),local_c);
  if (cVar1 == '\x01') {
    aws_byte_cursor_advance(auStack_20,local_10 + 0x20,local_c);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046d9fc(0x427);
  }
  return uVar2;
}
