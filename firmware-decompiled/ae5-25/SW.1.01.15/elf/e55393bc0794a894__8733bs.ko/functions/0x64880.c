// 功能：功能未能确认；可见对 _rtw_malloc、rijndaelKeySetupEnc 的调用。
// 名称：aes_encrypt_init
// 地址：0x64880
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int aes_encrypt_init(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _rtw_malloc(0xf4);
  if (iVar1 != 0) {
    iVar2 = rijndaelKeySetupEnc(iVar1,param_1,param_2 << 3);
    if (iVar2 < 0) {
      _rtw_mfree(iVar1,0xf4);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar1 + 0xf0) = iVar2;
    }
  }
  return iVar1;
}
