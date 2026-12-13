// 功能：功能未能确认；可见对 ENGINE_get_digests、ERR_put_error 的调用。
// 名称：ENGINE_get_digest
// 地址：0x20c99c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_MD * ENGINE_get_digest(ENGINE *e,int nid)

{
  ENGINE_DIGESTS_PTR pEVar1;
  int iVar2;
  EVP_MD *local_14;

  pEVar1 = ENGINE_get_digests(e);
  if ((pEVar1 == (ENGINE_DIGESTS_PTR)0x0) ||
     (iVar2 = (*pEVar1)(e,&local_14,(int **)0x0,nid), iVar2 == 0)) {
    ERR_put_error(0x26,0xba,0x93,"tb_digest.c",0x7e);
    local_14 = (EVP_MD *)0x0;
  }
  return local_14;
}
