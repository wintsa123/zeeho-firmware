// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_buf_append_dynamic 的调用。
// 名称：FUN_0040eb6c
// 地址：0x40eb6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040eb6c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 3) {
    aws_byte_cursor_from_string(&local_20,DAT_006725e8);
    local_10 = local_20;
    uStack_c = uStack_1c;
    uVar1 = aws_byte_buf_append_dynamic(local_18,&local_10);
  }
  else {
    uVar1 = FUN_0040bd84(0x1800);
  }
  return uVar1;
}
