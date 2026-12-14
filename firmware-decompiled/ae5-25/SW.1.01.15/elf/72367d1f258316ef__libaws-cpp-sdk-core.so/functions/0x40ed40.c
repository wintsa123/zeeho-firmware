// 功能：计算分块签名用负载哈希：对状态缓冲 +0x38 的内容做 SHA256 并将十六进制结果追加到 +0x5c 缓冲。
// 名称：FUN_0040ed40
// 地址：0x40ed40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040ed40(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [16];
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *param_1;
  local_14 = param_1 + 0x5c;
  local_c = 0xffffffff;
  memset(auStack_24,0,0x10);
  iVar1 = aws_byte_buf_init(auStack_24,local_10,0x20);
  if (iVar1 == 0) {
    aws_byte_cursor_from_buf(auStack_2c,param_1 + 0x38);
    iVar1 = aws_sha256_compute(local_10,auStack_2c,auStack_24,0);
    if (iVar1 == 0) {
      aws_byte_cursor_from_buf(auStack_34,auStack_24);
      iVar1 = aws_hex_encode_append_dynamic(auStack_34,local_14);
      if (iVar1 == 0) {
        local_c = 0;
      }
    }
  }
  aws_byte_buf_clean_up(auStack_24);
  return local_c;
}
