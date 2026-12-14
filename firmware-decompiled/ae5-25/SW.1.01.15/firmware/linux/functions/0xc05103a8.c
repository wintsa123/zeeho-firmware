// 功能：ESN 版本 setauthsize：拒绝 1 到 3 字节的认证标签长度并返回 -EINVAL，其余长度接受并返回 0。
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
