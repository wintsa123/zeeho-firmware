// 功能：中止地址的 DAD 流程：取消 DAD 工作，若地址未通过检测则删除，否则保留并发送状态通知，必要时创建替代临时地址。
// 名称：addrconf_dad_stop
// 地址：0xc06a0200
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_dad_stop(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_90 [128];

  uVar2 = *(uint *)(param_1 + 0x24);
  if (param_2 == 0) {
    if (-1 < (int)(uVar2 << 0x1f)) {
LAB_c06a0280:
      uVar2 = (uint)(auStack_90 + 0x80) & 0xffffe000;
      *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
      addrconf_del_dad_work(param_1);
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x40;
      __local_bh_enable_ip(0xc06a0280,0x200);
      if (param_2 != 0) {
        ipv6_ifa_notify(0,param_1);
      }
      piVar5 = (int *)(param_1 + 0x1c);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        inet6_ifa_finish_destroy(param_1);
        return;
      }
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0x24) = uVar2 | 8;
    if (-1 < (int)(uVar2 << 0x1f)) {
      if ((int)(uVar2 << 0x18) < 0) goto LAB_c06a0280;
      goto LAB_c06a0274;
    }
  }
  uVar2 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  iVar4 = *(int *)(param_1 + 0x84);
  if (iVar4 == 0) {
    __local_bh_enable_ip(0xc06a02d0,0x200);
  }
  else {
    piVar5 = (int *)(iVar4 + 0x1c);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    __local_bh_enable_ip(0xc06a0230,0x200);
    ipv6_create_tempaddr(iVar4,param_1);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      inet6_ifa_finish_destroy(iVar4);
      ipv6_del_addr(param_1);
      return;
    }
  }
LAB_c06a0274:
  ipv6_del_addr(param_1);
  return;
}
