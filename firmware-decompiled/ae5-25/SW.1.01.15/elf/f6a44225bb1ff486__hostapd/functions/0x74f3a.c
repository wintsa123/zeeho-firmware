// 功能：功能未能确认；可见对 EVP_DecryptUpdate 的调用。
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
