// 功能：功能未能确认；可见对 DSO_METHOD_openssl、ERR_put_error 的调用。
// 名称：DSO_pathbyaddr
// 地址：0x20c654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int DSO_pathbyaddr(void *addr,char *path,int sz)

{
  int iVar1;
  DSO_METHOD *pDVar2;

  pDVar2 = DAT_00372d50;
  if (DAT_00372d50 == (DSO_METHOD *)0x0) {
    pDVar2 = DSO_METHOD_openssl();
  }
  if (pDVar2->pathbyaddr == (_func_3881 *)0x0) {
    ERR_put_error(0x25,0x8c,0x6c,"dso_lib.c",0x1b0);
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0020c66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pDVar2->pathbyaddr)(addr,path,sz);
  return iVar1;
}
