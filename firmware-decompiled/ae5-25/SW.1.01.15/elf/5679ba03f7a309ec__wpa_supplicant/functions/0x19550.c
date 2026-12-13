// 功能：通过过程链接表转发对 GENERAL_NAME_free 的调用。
// 名称：GENERAL_NAME_free
// 地址：0x19550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GENERAL_NAME_free(GENERAL_NAME *a)

{
  GENERAL_NAME_free(a);
  return;
}
