// 功能：功能未能确认；可见对 aes_encrypt_init、_rtw_memset 的调用。
// 名称：FUN_000655c0
// 地址：0x655c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000655c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = aes_encrypt_init();
  if (iVar1 != 0) {
    _rtw_memset(param_3,0,0x10);
    aes_encrypt(iVar1,param_3,param_3);
    wpa_hexdump_key(0,"Hash subkey H for GHASH",param_3,0x10,param_4);
  }
  return iVar1;
}
