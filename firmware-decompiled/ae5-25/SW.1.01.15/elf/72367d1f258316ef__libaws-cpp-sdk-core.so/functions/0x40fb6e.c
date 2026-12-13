// 功能：功能未能确认；可见对 aws_credentials_get_ecc_key_pair、aws_ecc_key_pair_signature_length 的调用。
// 名称：FUN_0040fb6e
// 地址：0x40fb6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040fb6e(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [16];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *param_1;
  local_c = 0xffffffff;
  memset(auStack_24,0,0x10);
  memset(auStack_34,0,0x10);
  local_14 = aws_credentials_get_ecc_key_pair(param_1[0x2b]);
  if (local_14 == 0) {
    local_c = FUN_0040bd84(0x1813);
  }
  else {
    uVar1 = aws_ecc_key_pair_signature_length(local_14);
    iVar2 = aws_byte_buf_init(auStack_24,local_10,uVar1);
    if ((iVar2 == 0) && (iVar2 = aws_byte_buf_init(auStack_34,local_10,0x20), iVar2 == 0)) {
      aws_byte_cursor_from_buf(auStack_3c,param_1 + 0x3c);
      iVar2 = aws_sha256_compute(local_10,auStack_3c,auStack_34,0);
      if (iVar2 == 0) {
        aws_byte_cursor_from_buf(auStack_44,auStack_34);
        iVar2 = aws_ecc_key_pair_sign_message(local_14,auStack_44,auStack_24);
        if (iVar2 == 0) {
          aws_byte_cursor_from_buf(auStack_4c,auStack_24);
          iVar2 = aws_hex_encode_append_dynamic(auStack_4c,param_1 + 0x58);
          if (iVar2 == 0) {
            local_c = 0;
          }
        }
      }
    }
    aws_byte_buf_clean_up(auStack_24);
    aws_byte_buf_clean_up(auStack_34);
  }
  return local_c;
}
