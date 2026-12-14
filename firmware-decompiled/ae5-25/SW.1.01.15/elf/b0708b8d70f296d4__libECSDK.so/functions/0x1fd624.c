// 功能：实现 BN_RECP_CTX_init：初始化、分配或创建对象并建立所需关联；调用 BN_init。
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
