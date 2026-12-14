// 功能：实现 OpenSSLDie：中止执行流程或报告断言失败；调用 OPENSSL_showfatal、s、abort，使用字符串 "%s(%d): OpenSSL internal error, assertion fai…"。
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
