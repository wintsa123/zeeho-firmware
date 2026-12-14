// 功能：实现 authdes_create：初始化、分配或创建对象并建立所需关联；调用 getpublickey、strlen、authdes_pk_create，根据条件分支处理，返回处理结果。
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
