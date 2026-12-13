// 功能：功能未能确认；可见对 BN_num_bits 的调用。
// 名称：RSA_size
// 地址：0x1b5c88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_size(RSA *rsa)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(rsa->n);
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}
