// 功能：实现 X509_NAME_get_index_by_NID：查询、读取或获取所需数据；调用 OBJ_nid2obj、X509_NAME_get_index_by_OBJ，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_get_index_by_NID
// 地址：0x1e61e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_get_index_by_NID(X509_NAME *name,int nid,int lastpos)

{
  int iVar1;
  ASN1_OBJECT *obj;

  obj = OBJ_nid2obj(nid);
  if (obj == (ASN1_OBJECT *)0x0) {
    return -2;
  }
  iVar1 = X509_NAME_get_index_by_OBJ(name,obj,lastpos);
  return iVar1;
}
