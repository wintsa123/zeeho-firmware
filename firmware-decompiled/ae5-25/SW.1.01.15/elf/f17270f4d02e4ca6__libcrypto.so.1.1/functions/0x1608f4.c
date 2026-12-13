// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_inherit 的调用。
// 名称：X509_VERIFY_PARAM_set1
// 地址：0x1608f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1(X509_VERIFY_PARAM *to,X509_VERIFY_PARAM *from)

{
  int iVar1;
  uint uVar2;

  uVar2 = to->inh_flags;
  to->inh_flags = uVar2 | 1;
  iVar1 = X509_VERIFY_PARAM_inherit(to,from);
  to->inh_flags = uVar2;
  return iVar1;
}
