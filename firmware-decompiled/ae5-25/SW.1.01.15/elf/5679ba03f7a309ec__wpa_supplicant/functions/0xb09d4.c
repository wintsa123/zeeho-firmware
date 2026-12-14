// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES_set_encrypt_key、AES_wrap_key、OPENSSL_cleanse，根据条件分支处理，返回处理结果。
// 名称：FUN_000b09d4
// 地址：0xb09d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b09d4(uchar *param_1,int param_2,int param_3,uchar *param_4,uchar *param_5)

{
  int iVar1;
  AES_KEY AStack_104;

  iVar1 = AES_set_encrypt_key(param_1,param_2 << 3,&AStack_104);
  if (iVar1 == 0) {
    iVar1 = AES_wrap_key(&AStack_104,(uchar *)0x0,param_5,param_4,param_3 << 3);
    OPENSSL_cleanse(&AStack_104,0xf4);
    iVar1 = -(uint)(iVar1 < 1);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
