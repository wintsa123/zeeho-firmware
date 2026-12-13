// 功能：功能未能确认；可见对 X509_PUBKEY_get0 的调用。
// 名称：X509_REQ_get0_pubkey
// 地址：0x15c564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REQ_get0_pubkey(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  X509_PUBKEY_get0(*(undefined4 *)(param_1 + 0x14));
  return;
}
