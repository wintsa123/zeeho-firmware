// 功能：功能未能确认；可见对 X509_get_subject_name、X509_NAME_set 的调用。
// 名称：OCSP_RESPID_set_by_name
// 地址：0x1241a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool OCSP_RESPID_set_by_name(undefined4 *param_1,X509 *param_2)

{
  X509_NAME *name;
  int iVar1;

  name = X509_get_subject_name(param_2);
  iVar1 = X509_NAME_set((X509_NAME **)(param_1 + 1),name);
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return iVar1 != 0;
}
