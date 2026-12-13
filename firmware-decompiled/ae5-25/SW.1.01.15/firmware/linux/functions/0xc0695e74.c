// 功能：功能未能确认；可见对 skb_queue_purge、warn_slowpath_null 的调用。
// 名称：unix_sock_destructor
// 地址：0xc0695e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unix_sock_destructor(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  skb_queue_purge(param_1 + 0x7c);
  if (*(int *)(param_1 + 200) == 0) {
    iVar3 = *(int *)(param_1 + 0x58);
  }
  else {
    warn_slowpath_null("net/unix/af_unix.c",0x1eb);
    iVar3 = *(int *)(param_1 + 0x58);
  }
  if (iVar3 != 0) {
    warn_slowpath_null("net/unix/af_unix.c",0x1ec);
  }
  if (*(int *)(param_1 + 0x184) != 0) {
    warn_slowpath_null("net/unix/af_unix.c",0x1ed);
  }
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    printk(&DAT_c0789de8,param_1);
    return;
  }
  piVar2 = *(int **)(param_1 + 0x1c8);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      kfree();
    }
  }
  HintPreloadData(0xc084e2c8);
  do {
    ExclusiveAccess(0xc084e2c8);
    bVar1 = (bool)hasExclusiveAccess(0xc084e2c8);
  } while (!bVar1);
  _DAT_c084e2c8 = _DAT_c084e2c8 + -1;
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
  __local_bh_enable_ip(0xc0695eb8,0x200);
  return;
}
