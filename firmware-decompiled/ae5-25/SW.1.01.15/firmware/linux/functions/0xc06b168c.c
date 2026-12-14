// 功能：清空接口的 MLD 延迟删除记录链表：逐项清空源列表、递减 inet6_dev 引用并释放记录，同时清理临时源列表。
// 名称：mld_clear_delrec
// 地址：0xc06b168c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_clear_delrec(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar4 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  __local_bh_enable_ip(mld_clear_delrec,0x200);
  while (iVar6 = iVar4, iVar4 != 0) {
    while( true ) {
      iVar4 = *(int *)(iVar6 + 0x14);
      ip6_mc_clear_src(iVar6);
      piVar5 = (int *)(*(int *)(iVar6 + 0x10) + 0x74);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      if (iVar2 + -1 != 0) break;
      in6_dev_finish_destroy();
      kfree(iVar6);
      iVar6 = iVar4;
      if (iVar4 == 0) goto LAB_c06b16f8;
    }
    kfree(iVar6);
  }
LAB_c06b16f8:
  uVar3 = (uint)(auStack_98 + 0x80) & 0xffffe000;
  *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
  for (iVar4 = *(int *)(param_1 + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x14)) {
    *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
    piVar5 = *(int **)(iVar4 + 0x1c);
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    __local_bh_enable_ip(0xc06b171a,0x200);
    while (piVar5 != (int *)0x0) {
      iVar6 = *piVar5;
      kfree(piVar5);
      piVar5 = (int *)iVar6;
    }
  }
  __local_bh_enable_ip(0xc06b1746,0x200);
  return;
}
