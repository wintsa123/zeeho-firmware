// 功能：功能未能确认；可见对 CRYPTO_add_lock 的调用。
// 名称：RSA_up_ref
// 地址：0x1b5b34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_up_ref(RSA *r)

{
  int iVar1;

  iVar1 = CRYPTO_add_lock(&r->references,1,9,"rsa_lib.c",0x109);
  return (uint)(1 < iVar1);
}
