// 功能：通过过程链接表转发对 ERR_clear_error 的调用。
// 名称：ERR_clear_error
// 地址：0x185b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_clear_error(void)

{
  ERR_clear_error();
  return;
}
