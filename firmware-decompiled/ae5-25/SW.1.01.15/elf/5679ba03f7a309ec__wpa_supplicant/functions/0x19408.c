// 功能：通过过程链接表转发对 EC_KEY_set_group 的调用。
// 名称：EC_KEY_set_group
// 地址：0x19408
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  int iVar1;

  iVar1 = EC_KEY_set_group(key,group);
  return iVar1;
}
