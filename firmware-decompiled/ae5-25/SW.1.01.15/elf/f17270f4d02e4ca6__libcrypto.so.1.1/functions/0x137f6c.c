// 功能：实现 RSA_PSS_PARAMS_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：RSA_PSS_PARAMS_new
// 地址：0x137f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_PSS_PARAMS * RSA_PSS_PARAMS_new(void)

{
  RSA_PSS_PARAMS *pRVar1;

  pRVar1 = (RSA_PSS_PARAMS *)ASN1_item_new((ASN1_ITEM *)RSA_PSS_PARAMS_it);
  return pRVar1;
}
