// 功能：设置签名字符串属性：取计算出的签名字节，对特定 SigV4A 模式左侧补 '*' 到 0x90 长度，再写入 signing_result 的 signature 属性。
// 名称：FUN_0040fcd8
// 地址：0x40fcd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040fcd8(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 *local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  int local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_34 = param_1;
  memset(auStack_28,0,0x10);
  iVar2 = aws_byte_buf_init(auStack_28,*local_34,0x100);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  aws_byte_cursor_from_buf(&local_30,local_34 + 0x58);
  iVar2 = aws_byte_buf_append_dynamic(auStack_28,&local_30);
  if (iVar2 == 0) {
    if ((local_34[5] == 1) && ((local_34[6] == 2 || (local_34[6] == 6)))) {
      iVar2 = aws_byte_buf_reserve(auStack_28,0x90);
      if (iVar2 != 0) goto LAB_0040fdde;
      if (local_30 < 0x90) {
        local_18 = 0x90 - local_30;
        cVar1 = aws_byte_buf_write_u8_n(auStack_28,0x2a,local_18);
        if (cVar1 != '\x01') goto LAB_0040fdde;
      }
    }
    aws_byte_cursor_from_buf(&local_40,auStack_28);
    local_30 = local_40;
    uStack_2c = uStack_3c;
    iVar2 = aws_signing_result_set_property(local_34 + 0x34,g_aws_signature_property_name,&local_30)
    ;
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    local_14 = 0;
  }
LAB_0040fdde:
  aws_byte_buf_clean_up(auStack_28);
  return local_14;
}
