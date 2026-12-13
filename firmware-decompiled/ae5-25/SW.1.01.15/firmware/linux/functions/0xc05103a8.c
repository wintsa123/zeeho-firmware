// 功能：功能未能确认。
// 名称：crypto_authenc_esn_setauthsize
// 地址：0xc05103a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_authenc_esn_setauthsize(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 1U < 3) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
