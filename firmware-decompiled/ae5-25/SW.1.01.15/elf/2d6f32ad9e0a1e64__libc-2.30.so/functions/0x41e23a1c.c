// 功能：功能未能确认；可见对 getpublickey、strlen 的调用。
// 名称：authdes_create
// 地址：0x41e23a1c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

AUTH * authdes_create(char *__servername,u_int __window,sockaddr *__syncaddr,des_block *__ckey)

{
  int iVar1;
  size_t sVar2;
  AUTH *pAVar3;
  netobj local_428;
  char acStack_420 [1028];

  iVar1 = getpublickey(__servername,acStack_420);
  pAVar3 = (AUTH *)0x0;
  if (iVar1 != 0) {
    local_428.n_bytes = acStack_420;
    sVar2 = strlen(acStack_420);
    local_428.n_len = sVar2 + 1;
    pAVar3 = authdes_pk_create(__servername,&local_428,__window,__syncaddr,__ckey);
  }
  return pAVar3;
}
