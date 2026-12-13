// 功能：功能未能确认；可见对 BN_num_bits、i2d_ASN1_INTEGER 的调用。
// 名称：DSA_size
// 地址：0xaf794
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSA_size(DSA *param_1)

{
  int iVar1;
  uchar local_1c [4];
  ASN1_INTEGER local_18;

  iVar1 = BN_num_bits(param_1->p);
  local_18.data = local_1c;
  local_18.type = 2;
  local_18.length = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    local_18.length = iVar1 + 7;
  }
  local_18.length = local_18.length >> 3;
  local_1c[0] = 0xff;
  iVar1 = i2d_ASN1_INTEGER(&local_18,(uchar **)0x0);
  iVar1 = ASN1_object_size(1,iVar1 << 1,0x10);
  return iVar1;
}
