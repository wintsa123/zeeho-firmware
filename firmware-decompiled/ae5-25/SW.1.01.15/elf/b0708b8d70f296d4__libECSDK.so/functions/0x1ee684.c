// 功能：功能未能确认；可见对 X509_PURPOSE_get_by_id、ERR_put_error 的调用。
// 名称：X509_PURPOSE_set
// 地址：0x1ee684
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_set(int *p,int purpose)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_by_id(purpose);
  if (iVar1 == -1) {
    ERR_put_error(0x22,0x8d,0x92,"v3_purp.c",0x93);
    return 0;
  }
  *p = purpose;
  return 1;
}
