// 功能：通过过程链接表转发对 OPENSSL_asc2uni 的调用。
// 名称：OPENSSL_asc2uni
// 地址：0xe84f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * OPENSSL_asc2uni(char *asc,int asclen,uchar **uni,int *unilen)

{
  uchar *puVar1;

  puVar1 = OPENSSL_asc2uni(asc,asclen,uni,unilen);
  return puVar1;
}
