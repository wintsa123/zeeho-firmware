// 功能：功能未能确认；可见函数指针操作。
// 名称：X509_subject_name_hash_old
// 地址：0x1e3908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong X509_subject_name_hash_old(X509 *x)

{
  ulong uVar1;

  uVar1 = (*(code *)&LAB_000e9138)(x->cert_info->subject);
  return uVar1;
}
