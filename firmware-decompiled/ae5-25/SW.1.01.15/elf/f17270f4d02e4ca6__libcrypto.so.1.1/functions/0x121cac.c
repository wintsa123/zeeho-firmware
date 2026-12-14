// 功能：实现 OBJ_txt2nid：处理相关业务逻辑；调用 OBJ_txt2obj、OBJ_obj2nid、ASN1_OBJECT_free，返回处理结果。
// 名称：OBJ_txt2nid
// 地址：0x121cac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_txt2nid(char *s)

{
  ASN1_OBJECT *o;
  int iVar1;

  o = OBJ_txt2obj(s,0);
  iVar1 = OBJ_obj2nid(o);
  ASN1_OBJECT_free(o);
  return iVar1;
}
