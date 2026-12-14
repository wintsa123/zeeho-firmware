// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00029df8、FUN_000411ec，使用字符串 "evp_enc.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00041206
// 地址：0x41206
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00041206(void)

{
  int iVar1;

  iVar1 = FUN_00029df8(0x8c,"evp_enc.c",0x4f);
  if (iVar1 != 0) {
    FUN_000411ec(iVar1);
  }
  return iVar1;
}
