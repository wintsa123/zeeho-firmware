// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_set1_ip 的调用。
// 名称：X509_VERIFY_PARAM_set1_ip_asc
// 地址：0x160908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set1_ip_asc(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = FUN_00170f58(auStack_20);
  if (iVar1 != 0) {
    X509_VERIFY_PARAM_set1_ip(param_1,auStack_20,iVar1);
  }
  return;
}
