// 功能：功能未能确认；可见对 __libc_alloca_cutoff、memcpy 的调用。
// 名称：setipv4sourcefilter
// 地址：0x41e19848
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setipv4sourcefilter(int __s,in_addr __interface_addr,in_addr __group,uint32_t __fmode,
                       uint32_t __numsrc,in_addr *__slist)

{
  int iVar1;
  in_addr_t *__optval;
  uint __size;
  uint auStackY_230 [128];
  undefined4 uStack_28;

  __size = (__numsrc + 4) * 4;
  iVar1 = __libc_alloca_cutoff(__size);
  if (iVar1 == 0 && 0x1000 < __size) {
    __optval = malloc(__size);
    if (__optval != (in_addr_t *)0x0) {
      *__optval = __group.s_addr;
      __optval[1] = __interface_addr.s_addr;
      __optval[2] = __fmode;
      __optval[3] = __numsrc;
      memcpy(__optval + 4,__slist,__size - 0x10);
      iVar1 = setsockopt(__s,0,0x29,__optval,__size);
      free(__optval);
      return iVar1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = -(__size + 7 & 0xfffffff8);
    *(in_addr_t *)((int)auStackY_230 + iVar1 + 0x208) = __group.s_addr;
    *(in_addr_t *)((int)auStackY_230 + iVar1 + 0x20c) = __interface_addr.s_addr;
    *(uint32_t *)((int)auStackY_230 + iVar1 + 0x214) = __numsrc;
    *(uint32_t *)((int)auStackY_230 + iVar1 + 0x210) = __fmode;
    memcpy((void *)((int)auStackY_230 + iVar1 + 0x218),__slist,__size - 0x10);
    *(uint *)((int)auStackY_230 + iVar1 + 0x200) = __size;
    iVar1 = setsockopt(__s,0,0x29,(void *)((int)auStackY_230 + iVar1 + 0x208),
                       *(socklen_t *)((int)auStackY_230 + iVar1 + 0x200));
  }
  return iVar1;
}
