// 功能：通过过程链接表转发对 EVP_PKEY_asn1_set_ctrl 的调用。
// 名称：EVP_PKEY_asn1_set_ctrl
// 地址：0x14ac0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_ctrl(EVP_PKEY_ASN1_METHOD *ameth,pkey_ctrl *pkey_ctrl)

{
  EVP_PKEY_asn1_set_ctrl(ameth,pkey_ctrl);
  return;
}
