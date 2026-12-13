// 功能：通过过程链接表转发对 EC_KEY_new 的调用。
// 名称：EC_KEY_new
// 地址：0x192bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * EC_KEY_new(void)

{
  EC_KEY *pEVar1;

  pEVar1 = EC_KEY_new();
  return pEVar1;
}
