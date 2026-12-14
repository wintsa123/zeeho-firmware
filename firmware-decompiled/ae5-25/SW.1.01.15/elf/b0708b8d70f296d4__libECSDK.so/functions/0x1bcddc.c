// 功能：实现 PKCS7_get_issuer_and_serial：查询、读取或获取所需数据；调用 OBJ_obj2nid、sk_num、sk_value，根据条件分支处理，返回处理结果。
// 名称：PKCS7_get_issuer_and_serial
// 地址：0x1bcddc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS7_ISSUER_AND_SERIAL * PKCS7_get_issuer_and_serial(PKCS7 *p7,int idx)

{
  int iVar1;
  void *pvVar2;
  _STACK *p_Var3;

  iVar1 = OBJ_obj2nid(p7->type);
  if ((((iVar1 == 0x18) && ((p7->d).sign != (PKCS7_SIGNED *)0x0)) &&
      (p_Var3 = (_STACK *)(p7->d).sign[1].version, p_Var3 != (_STACK *)0x0)) &&
     (iVar1 = sk_num(p_Var3), idx < iVar1)) {
    pvVar2 = sk_value(p_Var3,idx);
    return *(PKCS7_ISSUER_AND_SERIAL **)((int)pvVar2 + 4);
  }
  return (PKCS7_ISSUER_AND_SERIAL *)0x0;
}
