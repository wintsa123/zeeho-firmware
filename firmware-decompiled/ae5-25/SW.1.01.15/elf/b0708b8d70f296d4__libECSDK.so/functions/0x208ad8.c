// 功能：实现 ECDSA_size：检查条件或比较数据并返回判断结果；调用 EC_KEY_get0_group、BN_new、EC_GROUP_get_order、BN_num_bits、i2d_ASN1_INTEGER，根据条件分支处理，返回处理结果。
// 名称：ECDSA_size
// 地址：0x208ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDSA_size(EC_KEY *eckey)

{
  EC_GROUP *group;
  BIGNUM *order;
  int iVar1;
  int iVar2;
  uchar local_24 [4];
  ASN1_INTEGER local_20;

  if (((eckey == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(eckey), group == (EC_GROUP *)0x0)) ||
     (order = BN_new(), order == (BIGNUM *)0x0)) {
    return 0;
  }
  iVar1 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = BN_num_bits(order);
    local_20.length = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      local_20.length = iVar2 + 7;
    }
    local_20.length = local_20.length >> 3;
    local_20.data = local_24;
    local_24[0] = 0xff;
    local_20.type = 2;
    iVar2 = i2d_ASN1_INTEGER(&local_20,(uchar **)0x0);
    iVar2 = ASN1_object_size(1,iVar2 << 1,0x10);
  }
  BN_clear_free(order);
  return iVar2;
}
