// 功能：功能未能确认；可见对 ecdh_check、ENGINE_finish 的调用。
// 名称：ECDH_set_method
// 地址：0x221770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDH_set_method(EC_KEY *param_1,ECDH_METHOD *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = ecdh_check(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (*(ENGINE **)(iVar1 + 4) != (ENGINE *)0x0) {
      ENGINE_finish(*(ENGINE **)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    iVar2 = 1;
    *(ECDH_METHOD **)(iVar1 + 0xc) = param_2;
  }
  return iVar2;
}
