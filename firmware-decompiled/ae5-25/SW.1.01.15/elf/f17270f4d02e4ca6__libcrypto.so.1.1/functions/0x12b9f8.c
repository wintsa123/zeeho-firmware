// 功能：功能未能确认；可见对 PKCS12_SAFEBAG_get_nid、OBJ_obj2nid 的调用。
// 名称：PKCS12_SAFEBAG_get_bag_nid
// 地址：0x12b9f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_SAFEBAG_get_bag_nid(int param_1)

{
  int iVar1;

  iVar1 = PKCS12_SAFEBAG_get_nid();
  if (iVar1 - 0x98U < 3) {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(param_1 + 4));
    return iVar1;
  }
  return -1;
}
