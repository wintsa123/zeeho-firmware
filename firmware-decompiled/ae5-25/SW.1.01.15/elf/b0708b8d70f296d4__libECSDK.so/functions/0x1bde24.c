// 功能：功能未能确认；可见对 OPENSSL_showfatal、abort 的调用。
// 名称：OpenSSLDie
// 地址：0x1bde24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OpenSSLDie(char *file,int line,char *assertion)

{
  OPENSSL_showfatal("%s(%d): OpenSSL internal error, assertion failed: %s\n",file,line,assertion);
                    /* WARNING: Subroutine does not return */
  abort();
}
