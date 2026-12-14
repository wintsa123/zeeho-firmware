// 功能：实现 PKCS12_add_safes：设置、写入或发送数据；调用 PKCS12_init、PKCS12_pack_authsafes、PKCS12_free，根据条件分支处理，返回处理结果。
// 名称：PKCS12_add_safes
// 地址：0x12a318
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * PKCS12_add_safes(stack_st_PKCS7 *safes,int p7_nid)

{
  PKCS12 *p12;
  int iVar1;

  if (p7_nid < 1) {
    p7_nid = 0x15;
  }
  p12 = PKCS12_init(p7_nid);
  if ((p12 != (PKCS12 *)0x0) && (iVar1 = PKCS12_pack_authsafes(p12,safes), iVar1 == 0)) {
    PKCS12_free(p12);
    p12 = (PKCS12 *)0x0;
  }
  return p12;
}
