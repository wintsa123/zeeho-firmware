// 功能：功能未能确认；可见对 aws_byte_buf_append_dynamic、aws_byte_buf_init 的调用。
// 名称：FUN_0040d6c4
// 地址：0x40d6c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d6c4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_10 = param_2 + 4;
  local_14 = param_2 + 0x38;
  local_18 = *param_2;
  local_c = 0xffffffff;
  local_38 = param_2;
  local_34 = param_1;
  memset(auStack_28,0,0x10);
  if ((*(byte *)(local_10 + 0x23) & 1) == 0) {
    if ((*(byte *)(local_10 + 0x23) & 2) == 0) {
      iVar1 = aws_byte_buf_append_dynamic(local_14,local_34 + 0x4c);
    }
    else {
      iVar1 = FUN_0040d4cc(local_34 + 0x4c,local_18,local_14);
    }
  }
  else {
    if ((*(byte *)(local_10 + 0x23) & 2) == 0) {
      local_30 = *(undefined4 *)(local_34 + 0x4c);
      uStack_2c = *(undefined4 *)(local_34 + 0x50);
    }
    else {
      iVar1 = aws_byte_buf_init(auStack_28,*local_38,*(undefined4 *)(local_34 + 0x4c));
      if ((iVar1 != 0) || (iVar1 = FUN_0040d4cc(local_34 + 0x4c,local_18,auStack_28), iVar1 != 0))
      goto LAB_0040d7de;
      aws_byte_cursor_from_buf(&local_40,auStack_28);
      local_30 = local_40;
      uStack_2c = uStack_3c;
    }
    iVar1 = aws_byte_buf_append_encoding_uri_path(local_14,&local_30);
  }
  if ((iVar1 == 0) && (iVar1 = aws_byte_buf_append_byte_dynamic(local_14,10), iVar1 == 0)) {
    local_c = 0;
  }
LAB_0040d7de:
  aws_byte_buf_clean_up(auStack_28);
  return local_c;
}
