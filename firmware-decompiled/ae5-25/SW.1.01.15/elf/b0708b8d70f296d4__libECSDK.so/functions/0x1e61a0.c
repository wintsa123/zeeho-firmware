// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// 名称：X509_NAME_get_index_by_OBJ
// 地址：0x1e61a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_get_index_by_OBJ(X509_NAME *name,ASN1_OBJECT *obj,int lastpos)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  _STACK *p_Var5;

  if (name != (X509_NAME *)0x0) {
    p_Var5 = &name->entries->stack;
    iVar4 = (lastpos | lastpos >> 0x1f) + 1;
    iVar1 = sk_num(p_Var5);
    if (iVar4 < iVar1) {
      do {
        puVar2 = sk_value(p_Var5,iVar4);
        iVar3 = OBJ_cmp((ASN1_OBJECT *)*puVar2,obj);
        if (iVar3 == 0) {
          return iVar4;
        }
        iVar4 = iVar4 + 1;
      } while (iVar1 != iVar4);
    }
  }
  return -1;
}
