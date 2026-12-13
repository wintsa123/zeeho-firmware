// 功能：功能未能确认；可见对 BN_init 的调用。
// 名称：BN_RECP_CTX_init
// 地址：0x1fd624
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_RECP_CTX_init(BN_RECP_CTX *recp)

{
  BN_init(&recp->N);
  BN_init(&recp->Nr);
  recp->num_bits = 0;
  recp->shift = 0;
  recp->flags = 0;
  return;
}
