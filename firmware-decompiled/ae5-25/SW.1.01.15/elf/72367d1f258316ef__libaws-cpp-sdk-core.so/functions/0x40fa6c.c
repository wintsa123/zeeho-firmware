// 功能：计算 SigV4 签名：调用 FUN_0040f800 派生签名密钥，对 string_to_sign 做 HMAC-SHA256 并十六进制追加到签名字段。
// 名称：FUN_0040fa6c
// 地址：0x40fa6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040fa6c(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *param_1;
  local_c = 0xffffffff;
  memset(auStack_20,0,0x10);
  memset(auStack_30,0,0x10);
  iVar1 = aws_byte_buf_init(auStack_20,local_10,0x20);
  if (((iVar1 == 0) && (iVar1 = aws_byte_buf_init(auStack_30,local_10,0x20), iVar1 == 0)) &&
     (iVar1 = FUN_0040f800(param_1,auStack_20), iVar1 == 0)) {
    aws_byte_cursor_from_buf(auStack_38,auStack_20);
    aws_byte_cursor_from_buf(auStack_40,param_1 + 0x3c);
    iVar1 = aws_sha256_hmac_compute(local_10,auStack_38,auStack_40,auStack_30,0);
    if (iVar1 == 0) {
      aws_byte_cursor_from_buf(auStack_48,auStack_30);
      iVar1 = aws_hex_encode_append_dynamic(auStack_48,param_1 + 0x58);
      if (iVar1 == 0) {
        local_c = 0;
      }
    }
  }
  aws_byte_buf_clean_up(auStack_20);
  aws_byte_buf_clean_up(auStack_30);
  return local_c;
}
