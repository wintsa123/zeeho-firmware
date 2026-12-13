// 功能：将调用转交给 OBJ_obj2nid。
// 名称：PKCS12_SAFEBAG_get_nid
// 地址：0x12b9dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_SAFEBAG_get_nid(undefined4 *param_1)

{
  OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  return;
}
