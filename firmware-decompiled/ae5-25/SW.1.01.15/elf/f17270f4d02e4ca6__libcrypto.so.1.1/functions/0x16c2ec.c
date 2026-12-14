// 功能：实现 GENERAL_NAME_get0_otherName：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：GENERAL_NAME_get0_otherName
// 地址：0x16c2ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int GENERAL_NAME_get0_otherName(GENERAL_NAME *gen,ASN1_OBJECT **poid,ASN1_TYPE **pvalue)

{
  if (gen->type != 0) {
    return 0;
  }
  if (poid != (ASN1_OBJECT **)0x0) {
    *poid = ((gen->d).otherName)->type_id;
  }
  if (pvalue == (ASN1_TYPE **)0x0) {
    return 1;
  }
  *pvalue = ((gen->d).otherName)->value;
  return 1;
}
