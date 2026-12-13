// 功能：功能未能确认；可见对 OBJ_sn2nid、OBJ_ln2nid 的调用。
// 名称：OBJ_create
// 地址：0x121cc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_create(char *oid,char *sn,char *ln)

{
  int iVar1;
  ASN1_OBJECT *o;

  if (((sn != (char *)0x0) && (iVar1 = OBJ_sn2nid(sn), iVar1 != 0)) ||
     ((ln != (char *)0x0 && (iVar1 = OBJ_ln2nid(ln), iVar1 != 0)))) {
    ERR_put_error(8,100,0x66,"crypto/objects/obj_dat.c",0x2ba);
    return 0;
  }
  o = OBJ_txt2obj(oid,1);
  if (o == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  iVar1 = OBJ_obj2nid(o);
  if (iVar1 == 0) {
    iVar1 = OBJ_new_nid(1);
    o->sn = sn;
    o->ln = (char **)ln;
    o->nid = iVar1;
    iVar1 = OBJ_add_object(o);
    o->sn = (char *)0x0;
    o->ln = (char **)0x0;
  }
  else {
    iVar1 = 0;
    ERR_put_error(8,100,0x66,"crypto/objects/obj_dat.c",0x2c5);
  }
  ASN1_OBJECT_free(o);
  return iVar1;
}
