// 功能：功能未能确认；可见对 X509_get_key_usage、ERR_put_error 的调用。
// 名称：FUN_000352d4
// 地址：0x352d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000352d4(void)

{
  uint uVar1;
  bool bVar2;

  uVar1 = X509_get_key_usage();
  bVar2 = (uVar1 & 0x80) != 0;
  if (!bVar2) {
    ERR_put_error(0x14,0x117,0x13e,"ssl/ssl_lib.c",0xcff);
  }
  return bVar2;
}
