// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SHA512、FUN_000b6a28、FUN_000b2b1c、FUN_000b1b84、FUN_000b1a04，读写参数对象字段。
// 名称：FUN_000bc378
// 地址：0xbc378
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000bc378(int param_1,uchar *param_2)

{
  char *pcVar1;
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [40];
  undefined1 auStack_148 [40];
  undefined1 auStack_120 [40];
  byte local_f8 [31];
  byte local_d9;
  undefined1 auStack_b8 [40];
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [84];

  SHA512(param_2,0x20,local_f8);
  local_d9 = local_d9 & 0x3f | 0x40;
  local_f8[0] = local_f8[0] & 0xf8;
  FUN_000b6a28(auStack_b8,local_f8);
  FUN_000b2b1c(auStack_170,auStack_68);
  FUN_000b1b84(auStack_148,auStack_b8,auStack_170);
  FUN_000b1b84(auStack_120,auStack_90,auStack_170);
  FUN_000b1a04(param_1,auStack_120);
  pcVar1 = (char *)FUN_000b1a04(auStack_190,auStack_148);
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) ^ *pcVar1 << 7;
  OPENSSL_cleanse(local_f8,0x40);
  return;
}
