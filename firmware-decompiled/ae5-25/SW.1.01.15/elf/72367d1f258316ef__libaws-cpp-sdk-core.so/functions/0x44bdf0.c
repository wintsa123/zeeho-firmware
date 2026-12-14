// 功能：添加 Kerberos 代理认证头：用全局认证方案前缀 DAT_00673840 拼接传入令牌，以 DAT_00673810 为头名加入 HTTP 消息，失败清理缓冲
// 名称：FUN_0044bdf0
// 地址：0x44bdf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044bdf0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;

  local_48 = param_3;
  uStack_44 = param_4;
  local_40 = param_2;
  local_3c = param_1;
  memset(&local_1c,0,0x10);
  local_c = 0xffffffff;
  iVar1 = aws_byte_buf_init(&local_1c,local_3c,*(int *)(DAT_00673840 + 4) + local_48);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_24,DAT_00673840);
    iVar1 = aws_byte_buf_append(&local_1c,auStack_24);
    if ((iVar1 == 0) && (iVar1 = aws_byte_buf_append(&local_1c,&local_48), iVar1 == 0)) {
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_38 = 0;
      local_2c = 0;
      uStack_28 = uStack_34;
      aws_byte_cursor_from_string(&local_38,DAT_00673810);
      aws_byte_cursor_from_array(&uStack_30,local_18,local_1c);
      iVar1 = aws_http_message_add_header(local_40,local_38,uStack_34,uStack_30,local_2c,uStack_28);
      if (iVar1 == 0) {
        local_c = 0;
      }
    }
  }
  aws_byte_buf_clean_up(&local_1c);
  return local_c;
}
