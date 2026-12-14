// 功能：实现 setsourcefilter：处理相关业务逻辑；调用 __libc_alloca_cutoff、malloc、memcpy、FUN_41e19904、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：setsourcefilter
// 地址：0x41e19a54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setsourcefilter(int __s,uint32_t __interface_addr,sockaddr *__group,socklen_t __grouplen,
                   uint32_t __fmode,uint32_t __numsrc,sockaddr_storage *__slist)

{
  bool bVar1;
  int iVar2;
  uint32_t *__optval;
  uint __size;
  size_t __n;
  socklen_t *psVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_38 [8];
  uint32_t auStack_30 [3];

  psVar3 = (socklen_t *)auStack_38;
  __n = __numsrc * 0x80;
  __size = __n + 0x8c;
  auStack_30[1] = __interface_addr;
  iVar2 = __libc_alloca_cutoff(__size);
  if (__size < 0x1001 || iVar2 != 0) {
    bVar1 = true;
    psVar3 = (socklen_t *)(auStack_38 + -(__n + 0x90));
    __optval = (uint32_t *)((int)auStack_30 + -(__n + 0x90));
  }
  else {
    __optval = malloc(__size);
    bVar1 = false;
    if (__optval == (uint32_t *)0x0) {
      return -1;
    }
  }
  *__optval = auStack_30[1];
  memcpy(__optval + 1,__group,__grouplen);
  __optval[0x21] = __fmode;
  __optval[0x22] = __numsrc;
  memcpy(__optval + 0x23,__slist,__n);
  iVar2 = FUN_41e19904(__group->sa_family,__grouplen);
  if (iVar2 == -1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    iVar2 = -1;
  }
  else {
    *psVar3 = __size;
    iVar2 = setsockopt(__s,iVar2,0x30,__optval,*psVar3);
  }
  if (bVar1) {
    return iVar2;
  }
  free(__optval);
  return iVar2;
}
