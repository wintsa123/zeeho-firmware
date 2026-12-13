// 功能：功能未能确认；可见对 ecdsa_check、ENGINE_finish 的调用。
// 名称：ECDSA_set_method
// 地址：0x208ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_set_method(EC_KEY *eckey,ECDSA_METHOD *meth)

{
  int iVar1;
  int iVar2;

  iVar1 = ecdsa_check(eckey);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(ENGINE **)(iVar1 + 4) != (ENGINE *)0x0) {
      ENGINE_finish(*(ENGINE **)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    iVar2 = 1;
    *(ECDSA_METHOD **)(iVar1 + 0xc) = meth;
  }
  return iVar2;
}
