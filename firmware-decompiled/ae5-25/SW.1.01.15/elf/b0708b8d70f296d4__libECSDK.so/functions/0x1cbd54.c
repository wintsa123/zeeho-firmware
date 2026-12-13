// 功能：功能未能确认；可见对 BN_num_bits、i2d_ASN1_INTEGER 的调用。
// 名称：DSA_size
// 地址：0x1cbd54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSA_size(DSA *param_1)

{
  int iVar1;
  uchar local_24 [4];
  ASN1_INTEGER local_20;

  iVar1 = BN_num_bits(param_1->q);
  local_20.length = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    local_20.length = iVar1 + 7;
  }
  local_20.length = local_20.length >> 3;
  local_20.data = local_24;
  local_20.type = 2;
  local_24[0] = 0xff;
  iVar1 = i2d_ASN1_INTEGER(&local_20,(uchar **)0x0);
  iVar1 = ASN1_object_size(1,iVar1 << 1,0x10);
  return iVar1;
}
