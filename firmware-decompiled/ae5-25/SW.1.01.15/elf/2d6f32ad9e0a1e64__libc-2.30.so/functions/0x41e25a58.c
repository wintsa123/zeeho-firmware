// 功能：实现 xprt_register：初始化、分配或创建对象并建立所需关联；调用 FUN_41e25938、_rpc_dtablesize、calloc、__rpc_thread_svc_fdset、__rpc_thread_svc_max_pollfd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xprt_register
// 地址：0x41e25a58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xprt_register(SVCXPRT *__xprt)

{
  pollfd *ppVar1;
  int iVar2;
  int iVar3;
  fd_set *pfVar4;
  int *piVar5;
  pollfd **pppVar6;
  pollfd *ppVar7;
  size_t __nmemb;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  pollfd *ppVar11;
  uint uVar12;
  char cVar13;

  iVar2 = FUN_41e25938();
  uVar12 = __xprt->xp_sock;
  if (*(int *)(iVar2 + 0xb0) == 0) {
    __nmemb = _rpc_dtablesize();
    pvVar8 = calloc(__nmemb,4);
    *(void **)(iVar2 + 0xb0) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      return;
    }
  }
  iVar3 = _rpc_dtablesize();
  if ((int)uVar12 < iVar3) {
    cVar13 = 0x3ff < uVar12;
    *(SVCXPRT **)(*(int *)(iVar2 + 0xb0) + uVar12 * 4) = __xprt;
    if ((int)uVar12 < 0x400) {
      pfVar4 = __rpc_thread_svc_fdset();
      uVar9 = uVar12 + 0x1f & (int)uVar12 >> 0x20;
      if (cVar13 == '\0') {
        uVar9 = uVar12;
      }
      uVar10 = uVar12 & 0x1f;
      if (-1 < (int)-uVar12) {
        uVar10 = -(-uVar12 & 0x1f);
      }
      pfVar4->fds_bits[(int)uVar9 >> 5] = pfVar4->fds_bits[(int)uVar9 >> 5] | 1 << (uVar10 & 0xff);
    }
    piVar5 = __rpc_thread_svc_max_pollfd();
    pppVar6 = __rpc_thread_svc_pollfd();
    iVar2 = 0;
    ppVar7 = *pppVar6;
    while (ppVar11 = ppVar7 + iVar2, iVar2 < *piVar5) {
      ppVar1 = ppVar7 + iVar2;
      iVar2 = iVar2 + 1;
      if (ppVar1->fd == -1) {
        ppVar11->fd = uVar12;
        ppVar11->events = 0xc3;
        return;
      }
    }
    ppVar7 = realloc(ppVar7,(*piVar5 + 1) * 8);
    if (ppVar7 != (pollfd *)0x0) {
      iVar2 = *piVar5;
      *pppVar6 = ppVar7;
      *piVar5 = iVar2 + 1;
      ppVar7[iVar2].fd = uVar12;
      ppVar7[*piVar5 + -1].events = 0xc3;
    }
  }
  return;
}
