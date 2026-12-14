// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_MD_CTX_reset、EVP_MD_CTX_set_flags、EVP_md5、EVP_DigestInit_ex，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00229e70
// 地址：0x229e70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_00229e70(string *param_1,int *param_2)

{
  EVP_MD *type;
  int iVar1;
  undefined8 uVar2;
  int *local_908;
  string *local_904;
  uchar auStack_8fc [100];
  undefined1 auStack_898 [2048];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_84;
  uchar auStack_80 [64];
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  allocator aaStack_1c [4];
  size_t local_18;
  EVP_MD_CTX *local_14;

  local_908 = param_2;
  local_904 = param_1;
  local_14 = (EVP_MD_CTX *)EVP_MD_CTX_new();
  local_84 = 0;
  EVP_MD_CTX_reset(local_14);
  EVP_MD_CTX_set_flags(local_14,8);
  type = EVP_md5();
  EVP_DigestInit_ex(local_14,type,(ENGINE *)0x0);
  std::istream::tellg();
  FUN_001aaf62(auStack_40,auStack_40,0xffffffff,0xffffffff);
  iVar1 = FUN_0022f7e0(&local_98,auStack_40);
  if (iVar1 != 0) {
    FUN_001aaf62(&local_30,&local_30,0,0);
    local_98 = local_30;
    uStack_94 = uStack_2c;
    uStack_90 = uStack_28;
    uStack_8c = uStack_24;
    std::ios::clear((int)local_908 + *(int *)(*local_908 + -0xc),0);
  }
  std::istream::seekg(local_908,&local_908,0,0,0);
  while (iVar1 = std::ios::good(), iVar1 != 0) {
    std::istream::read((char *)local_908,(int)auStack_898);
    local_18 = std::istream::gcount();
    if (0 < (int)local_18) {
      EVP_DigestUpdate(local_14,auStack_898,local_18);
    }
  }
  EVP_DigestFinal_ex(local_14,auStack_80,&local_84);
  EVP_MD_CTX_free(local_14);
  std::ios::clear((int)local_908 + *(int *)(*local_908 + -0xc),0);
  uVar2 = FUN_0019306e(&local_98);
  std::istream::seekg(local_908,&local_908,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0);
  EVP_EncodeBlock(auStack_8fc,auStack_80,local_84);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(local_904,(char *)auStack_8fc,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  return local_904;
}
