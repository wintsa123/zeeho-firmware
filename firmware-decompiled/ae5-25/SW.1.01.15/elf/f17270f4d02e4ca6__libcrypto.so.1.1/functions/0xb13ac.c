// 功能：实现 DSO_pathbyaddr：处理相关业务逻辑；调用 DSO_METHOD_openssl、ERR_put_error，使用字符串 "crypto/dso/dso_lib.c"，并访问全局量 DAT_001dc9a8，根据条件分支处理。
// 名称：DSO_pathbyaddr
// 地址：0xb13ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DSO_pathbyaddr(void *addr,char *path,int sz)

{
  int iVar1;
  DSO_METHOD *pDVar2;

  pDVar2 = DAT_001dc9a8;
  if (DAT_001dc9a8 == (DSO_METHOD *)0x0) {
    pDVar2 = DSO_METHOD_openssl();
  }
  if (pDVar2->finish == (_func_3880 *)0x0) {
    ERR_put_error(0x25,0x69,0x6c,"crypto/dso/dso_lib.c",0x13c);
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x000b13c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pDVar2->finish)(addr);
  return iVar1;
}
