// 功能：功能未能确认；可见对 OBJ_obj2nid 的调用。
// 名称：PKCS12_SAFEBAG_get0_pkcs8
// 地址：0x12b9b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PKCS12_SAFEBAG_get0_pkcs8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 == 0x97) {
    uVar2 = param_1[1];
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
