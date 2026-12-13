// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// 名称：FUN_0009bac8
// 地址：0x9bac8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bac8(undefined4 *param_1)

{
  int iVar1;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 == 0x17) {
    return param_1[1];
  }
  ERR_put_error(0x2e,0x83,0x6b,"crypto/cms/cms_env.c",0x1a);
  return 0;
}
