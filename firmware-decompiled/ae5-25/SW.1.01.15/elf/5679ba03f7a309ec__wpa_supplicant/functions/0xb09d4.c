// 功能：功能未能确认；可见对 AES_set_encrypt_key、AES_wrap_key 的调用。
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
