// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_EncryptUpdate，返回处理结果。
// 名称：FUN_000b0e80
// 地址：0xb0e80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b0e80(undefined4 *param_1,uchar *param_2,uchar *param_3,int param_4)

{
  int iVar1;
  int iStack_c;

  iStack_c = param_4;
  iVar1 = EVP_EncryptUpdate((EVP_CIPHER_CTX *)*param_1,param_3,&iStack_c,param_2,param_4);
  return -(uint)(iVar1 == 0);
}
