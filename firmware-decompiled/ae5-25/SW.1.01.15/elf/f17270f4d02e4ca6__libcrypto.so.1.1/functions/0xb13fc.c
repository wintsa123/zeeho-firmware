// 功能：功能未能确认；可见对 DSO_pathbyaddr、CRYPTO_malloc 的调用。
// 名称：DSO_dsobyaddr
// 地址：0xb13fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSO * DSO_dsobyaddr(void *param_1,int param_2)

{
  int num;
  char *path;
  int iVar1;
  DSO *pDVar2;

  num = DSO_pathbyaddr(param_1,(char *)0x0,0);
  if (num < 0) {
    pDVar2 = (DSO *)0x0;
  }
  else {
    path = CRYPTO_malloc(num,"crypto/dso/dso_lib.c",0x14b);
    if ((path == (char *)0x0) || (iVar1 = DSO_pathbyaddr(param_1,path,num), iVar1 != num)) {
      pDVar2 = (DSO *)0x0;
    }
    else {
      pDVar2 = DSO_load((DSO *)0x0,path,(DSO_METHOD *)0x0,param_2);
    }
    CRYPTO_free(path);
  }
  return pDVar2;
}
