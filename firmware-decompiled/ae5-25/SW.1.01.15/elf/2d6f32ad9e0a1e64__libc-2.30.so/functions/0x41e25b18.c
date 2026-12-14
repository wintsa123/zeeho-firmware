// 功能：实现 xprt_unregister：清理、释放相关资源或注销对象；调用 _rpc_dtablesize、FUN_41e25938、__rpc_thread_svc_fdset、__rpc_thread_svc_max_pollfd、__rpc_thread_svc_pollfd，根据条件分支处理，包含循环遍历。
// 名称：xprt_unregister
// 地址：0x41e25b18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void xprt_unregister(SVCXPRT *__xprt)

{
  int iVar1;
  fd_set *pfVar2;
  int *piVar3;
  pollfd **pppVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char cVar10;

  uVar8 = __xprt->xp_sock;
  iVar1 = _rpc_dtablesize();
  if ((int)uVar8 < iVar1) {
    iVar1 = FUN_41e25938();
    if (*(SVCXPRT **)(*(int *)(iVar1 + 0xb0) + uVar8 * 4) == __xprt) {
      cVar10 = 0x3ff < uVar8;
      *(undefined4 *)(*(int *)(iVar1 + 0xb0) + uVar8 * 4) = 0;
      if ((int)uVar8 < 0x400) {
        pfVar2 = __rpc_thread_svc_fdset();
        uVar5 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
        if (cVar10 == '\0') {
          uVar5 = uVar8;
        }
        uVar6 = uVar8 & 0x1f;
        if (-1 < (int)-uVar8) {
          uVar6 = -(-uVar8 & 0x1f);
        }
        pfVar2->fds_bits[(int)uVar5 >> 5] =
             pfVar2->fds_bits[(int)uVar5 >> 5] & ~(1 << (uVar6 & 0xff));
      }
      piVar3 = __rpc_thread_svc_max_pollfd();
      iVar9 = *piVar3;
      iVar1 = 0;
      while (iVar7 = iVar1, iVar7 < iVar9) {
        pppVar4 = __rpc_thread_svc_pollfd();
        iVar1 = iVar7 + 1;
        if ((*pppVar4)[iVar7].fd == uVar8) {
          (*pppVar4)[iVar7].fd = -1;
          iVar9 = *piVar3;
          iVar1 = iVar7 + 1;
        }
      }
      return;
    }
  }
  return;
}
