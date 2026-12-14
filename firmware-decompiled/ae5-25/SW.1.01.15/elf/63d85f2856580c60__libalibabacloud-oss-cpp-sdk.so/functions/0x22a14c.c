// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_MD_CTX_reset、EVP_MD_CTX_set_flags、EVP_md5、EVP_DigestInit_ex，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0022a14c
// 地址：0x22a14c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022a14c(undefined4 param_1,int *param_2)

{
  EVP_MD *type;
  int iVar1;
  undefined8 uVar2;
  int *local_898;
  undefined4 local_894;
  undefined1 auStack_890 [2048];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint local_7c;
  uchar auStack_78 [64];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  size_t local_18;
  EVP_MD_CTX *local_14;

  local_898 = param_2;
  local_894 = param_1;
  local_14 = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_7c = 0;
  EVP_MD_CTX_reset(local_14);
  EVP_MD_CTX_set_flags(local_14,8);
  type = EVP_md5();
  EVP_DigestInit_ex(local_14,type,(ENGINE *)0x0);
  std::istream::tellg();
  FUN_001aaf62(auStack_38,auStack_38,0xffffffff,0xffffffff);
  iVar1 = FUN_0022f7e0(&local_90,auStack_38);
  if (iVar1 != 0) {
    FUN_001aaf62(&local_28,&local_28,0,0);
    local_90 = local_28;
    uStack_8c = uStack_24;
    uStack_88 = uStack_20;
    uStack_84 = uStack_1c;
    std::ios::clear((int)local_898 + *(int *)(*local_898 + -0xc),0);
  }
  std::istream::seekg(local_898,&local_898,0,0,0);
  while (iVar1 = std::ios::good(), iVar1 != 0) {
    std::istream::read((char *)local_898,(int)auStack_890);
    local_18 = std::istream::gcount();
    if (0 < (int)local_18) {
      EVP_DigestUpdate(local_14,auStack_890,local_18);
    }
  }
  EVP_DigestFinal_ex(local_14,auStack_78,&local_7c);
  EVP_MD_CTX_free(local_14);
  std::ios::clear((int)local_898 + *(int *)(*local_898 + -0xc),0);
  uVar2 = FUN_0019306e(&local_90);
  std::istream::seekg(local_898,&local_898,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
  FUN_0022a026(local_894,auStack_78,local_7c);
  return local_894;
}
