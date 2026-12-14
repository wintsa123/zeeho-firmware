// 功能：拼接 HMAC 派生密钥材料：取凭据的 secret access key，按“固定前缀长度 + 密钥长度”分配缓冲，先追加前缀再追加密钥，失败返回 -1。
// 名称：FUN_0041e90c
// 地址：0x41e90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041e90c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];
  int local_14 [2];
  int local_c;

  aws_credentials_get_secret_access_key(local_14,param_3);
  local_c = *(int *)(DAT_006728d4 + 4) + local_14[0];
  iVar1 = aws_byte_buf_init(param_1,param_2,local_c);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_1c,DAT_006728d4);
    iVar1 = aws_byte_buf_append(param_1,auStack_1c);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_append(param_1,local_14);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
