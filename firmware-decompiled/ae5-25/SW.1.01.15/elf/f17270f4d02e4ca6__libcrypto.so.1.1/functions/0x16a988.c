// 功能：实现 NOTICEREF_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：NOTICEREF_new
// 地址：0x16a988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NOTICEREF * NOTICEREF_new(void)

{
  NOTICEREF *pNVar1;

  pNVar1 = (NOTICEREF *)ASN1_item_new((ASN1_ITEM *)NOTICEREF_it);
  return pNVar1;
}
