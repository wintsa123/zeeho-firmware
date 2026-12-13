// 功能：通过过程链接表转发对 BIO_ctrl_pending 的调用。
// 名称：BIO_ctrl_pending
// 地址：0x18804
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t BIO_ctrl_pending(BIO *b)

{
  size_t sVar1;

  sVar1 = BIO_ctrl_pending(b);
  return sVar1;
}
