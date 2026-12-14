// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_DecryptUpdate，读写参数对象字段，返回处理结果。
// 名称：FUN_00074f3a
// 地址：0x74f3a
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00074f3a(int param_1,uchar *param_2,uchar *param_3,int param_4)

{
  int iVar1;
  int local_c;

  local_c = param_4;
  iVar1 = EVP_DecryptUpdate(*(EVP_CIPHER_CTX **)(param_1 + 4),param_3,&local_c,param_2,param_4);
  return -(uint)(iVar1 == 0);
}
