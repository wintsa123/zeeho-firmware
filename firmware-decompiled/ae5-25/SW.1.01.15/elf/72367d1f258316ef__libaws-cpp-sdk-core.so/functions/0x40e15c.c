// 功能：功能未能确认；可见对 aws_lookup_table_to_lower_get、aws_byte_cursor_compare_lookup 的调用。
// 名称：FUN_0040e15c
// 地址：0x40e15c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040e15c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_3c;
  undefined1 *local_38;
  char local_31;
  undefined1 *local_30;
  undefined4 local_2c;
  int local_28;
  int *local_24;
  undefined1 local_1d;
  undefined1 *local_1c;
  undefined1 *local_18;
  char local_11;

  local_24 = (int *)(param_1 + 0x110);
  local_28 = param_1 + 0x100;
  local_2c = aws_lookup_table_to_lower_get();
  if (param_3 != 0) {
    uVar1 = aws_lookup_table_to_lower_get();
    iVar2 = aws_byte_cursor_compare_lookup(param_3,param_2,uVar1);
    if (iVar2 == 0) {
      iVar2 = aws_byte_buf_append_byte_dynamic(local_24,0x2c);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_0040e222;
    }
  }
  if (param_3 != 0) {
    iVar2 = aws_byte_buf_append_byte_dynamic(local_24,10);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = aws_byte_buf_append_byte_dynamic(local_28,0x3b);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  iVar2 = FUN_0040d488(local_28,param_2,local_2c);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0040d488(local_24,param_2,local_2c);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = aws_byte_buf_append_byte_dynamic(local_24,0x3a);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
LAB_0040e222:
  aws_byte_cursor_trim_pred(&local_3c,param_2 + 8,0x40e141);
  local_11 = '\0';
  local_18 = local_38;
  local_30 = local_38 + local_3c;
  local_1c = (undefined1 *)(*local_24 + local_24[1]);
  for (; local_18 < local_30; local_18 = local_18 + 1) {
    local_1d = *local_18;
    local_31 = FUN_0040e140(local_1d);
    if (local_31 != '\0') {
      local_1d = 0x20;
    }
    if ((local_31 != '\x01') || (local_11 != '\x01')) {
      *local_1c = local_1d;
      *local_24 = *local_24 + 1;
      local_1c = local_1c + 1;
    }
    local_11 = local_31;
  }
  return 0;
}
