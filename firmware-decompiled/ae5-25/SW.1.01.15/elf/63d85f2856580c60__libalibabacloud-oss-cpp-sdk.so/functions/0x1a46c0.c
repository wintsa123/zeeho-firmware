// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_EncryptUpdate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a46c0
// 地址：0x1a46c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001a46c0(int param_1,uchar *param_2,int param_3,uchar *param_4,int param_5)

{
  int iVar1;
  int local_14;
  uchar *local_10;
  int local_c;

  if ((param_2 == (uchar *)0x0) || (param_4 == (uchar *)0x0)) {
    local_14 = -1;
  }
  else {
    local_14 = param_3;
    local_10 = param_2;
    local_c = param_1;
    iVar1 = EVP_EncryptUpdate(*(EVP_CIPHER_CTX **)(param_1 + 0x44),param_2,&local_14,param_4,param_5
                             );
    if (iVar1 == 0) {
      local_14 = -1;
    }
  }
  return local_14;
}
