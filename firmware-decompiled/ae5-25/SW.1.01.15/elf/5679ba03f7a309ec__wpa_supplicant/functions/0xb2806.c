// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_REQ_set_pubkey，返回处理结果。
// 名称：FUN_000b2806
// 地址：0xb2806
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2806(X509_REQ *param_1,EVP_PKEY *param_2)

{
  int iVar1;

  iVar1 = X509_REQ_set_pubkey(param_1,param_2);
  return -(uint)(iVar1 == 0);
}
