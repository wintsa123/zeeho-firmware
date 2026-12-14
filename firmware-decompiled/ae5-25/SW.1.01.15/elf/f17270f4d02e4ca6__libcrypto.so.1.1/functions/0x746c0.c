// 功能：实现 ASN1_item_free：清理、释放相关资源或注销对象；调用 FUN_000744c8。
// 名称：ASN1_item_free
// 地址：0x746c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_item_free(ASN1_VALUE *val,ASN1_ITEM *it)

{
  ASN1_VALUE *local_c [2];

  local_c[0] = val;
  FUN_000744c8(local_c,it,0);
  return;
}
