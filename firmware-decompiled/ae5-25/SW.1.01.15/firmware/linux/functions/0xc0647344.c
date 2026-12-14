// 功能：关闭并释放 netlink socket：从协议哈希与订阅链表摘除，释放 dump 会话与模块引用，清空接收队列、释放组位图并唤醒等待者，递减引用后 RCU 延迟释放。
// 名称：netlink_release
// 地址：0xc0647344
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 netlink_release(int param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  bool bVar18;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined4 *puStack_34;
  int iStack_30;
  uint uStack_2c;

  iStack_40 = *(int *)(param_1 + 0x14);
  if (iStack_40 == 0) {
    return 0;
  }
  piStack_3c = &DAT_c0801960;
  puVar17 = (uint *)(iStack_40 + 0x25c);
  iVar9 = (short)(ushort)*(byte *)(iStack_40 + 0xe1) * 0x8c;
  iVar16 = DAT_c0801960 + iVar9;
  puVar15 = *(uint **)(DAT_c0801960 + iVar9);
  iStack_44 = param_1;
LAB_c064738c:
  uVar12 = puVar15[2];
  iVar13 = *(int *)((int)puVar17 + (0x1c8 - *(int *)(iVar16 + 0x18)));
  __memzero(&puStack_34,4);
  iVar9 = iStack_40;
  uVar12 = uVar12 + 0xdeadbef3;
  uVar3 = *puVar15;
  uVar5 = uVar12 >> 0x12 | uVar12 * 0x4000;
  uVar8 = -uVar5;
  *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
  uVar7 = (iVar13 + uVar12 ^ uVar8) - (uVar8 >> 0x15 | uVar5 * -0x800);
  uVar12 = (uVar12 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
  uVar5 = (uVar8 ^ uVar12) - (uVar12 >> 0x10 | uVar12 * 0x10000);
  uVar8 = (uVar7 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar8 = (uVar12 ^ uVar8) - (uVar8 >> 0x12 | uVar8 * 0x4000);
  iVar13 = (uVar3 - 1 & (uVar5 ^ uVar8) - (uVar8 >> 8 | uVar8 * 0x1000000) >> 5) + 10;
  puVar10 = (uint *)puVar15[iVar13];
  if ((int)puVar10 << 0x1f < 0) goto LAB_c0647400;
  if (puVar17 != puVar10) {
    while (puVar6 = puVar10, puVar10 = (uint *)*puVar6, -1 < (int)puVar10 << 0x1f) {
      if (puVar17 == puVar10) goto LAB_c0647416;
    }
    goto LAB_c0647400;
  }
  puVar6 = puVar15 + iVar13;
LAB_c0647416:
  *puVar6 = *(uint *)(iStack_40 + 0x25c);
  __local_bh_enable_ip(0xc06473f8,0x200);
  piVar11 = (int *)(iVar16 + 0x60);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    bVar18 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar18);
  *piVar11 = *piVar11 + -1;
  if (((*(char *)(iVar16 + 0x2d) != '\0') && (*(uint *)(iVar16 + 0x60) < (*puVar15 * 3) / 10)) &&
     (*(uint *)(iVar16 + 0x24) < *puVar15)) {
    queue_work_on(1,0,iVar16 + 0x44);
  }
  if (*(int *)(iVar9 + 100) == 1) {
    warn_slowpath_null("net/netlink/af_netlink.c",0x24d);
  }
  piVar11 = (int *)(iVar9 + 100);
  HintPreloadData(piVar11);
  do {
    ExclusiveAccess(piVar11);
    bVar18 = (bool)hasExclusiveAccess(piVar11);
  } while (!bVar18);
  *piVar11 = *piVar11 + -1;
  goto LAB_c064746c;
LAB_c0647400:
  __local_bh_enable_ip(0xc06473f8,0x200);
  puVar15 = (uint *)puVar15[9];
  if (puVar15 == (uint *)0x0) goto code_r0xc0647410;
  goto LAB_c064738c;
code_r0xc0647410:
  iVar9 = iStack_40;
LAB_c064746c:
  disableIRQinterrupts();
  if (_DAT_c084c480 != 0) {
    netlink_table_grab_part_0();
  }
  if (*(int *)(iVar9 + 0x1d8) != 0) {
    iVar16 = *(int *)(iVar9 + 0x18);
    piVar11 = *(int **)(iVar9 + 0x1c);
    *piVar11 = iVar16;
    if (iVar16 != 0) {
      *(int **)(iVar16 + 4) = piVar11;
    }
    netlink_update_listeners(iVar9);
  }
  if (*(char *)(iVar9 + 0xe1) == '\x10') {
    HintPreloadData(0xc084c508);
    do {
      ExclusiveAccess(0xc084c508);
      bVar18 = (bool)hasExclusiveAccess(0xc084c508);
    } while (!bVar18);
    _DAT_c084c508 = _DAT_c084c508 + 1;
  }
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1,0);
  *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
  *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 1;
  *(undefined4 *)(iVar9 + 0x5c) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x184) = 0;
  *(undefined4 *)(iVar9 + 0xb4) = 0;
  __local_bh_enable_ip(0xc06474ba,0x200);
  if (*(int *)(iVar9 + 0x254) != 0) {
    uVar5 = *(uint *)(iVar9 + 0x1dc);
    bVar18 = true;
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        uVar3 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
        if (!bVar18) {
          uVar3 = uVar8;
        }
        uVar7 = uVar8 & 0x1f;
        uVar8 = uVar8 + 1;
        if ((int)((*(uint *)(*(int *)(iVar9 + 0x1e0) + ((int)uVar3 >> 5) * 4) >> uVar7) << 0x1f) < 0
           ) {
          (**(code **)(iVar9 + 0x254))(&DAT_c082e2c8,uVar8);
          uVar5 = *(uint *)(iVar9 + 0x1dc);
        }
        bVar18 = uVar8 <= uVar5;
      } while (uVar8 < uVar5);
      cVar2 = *(char *)(iVar9 + 0xe1);
      iVar16 = _DAT_c084c508;
      goto joined_r0xc064767a;
    }
  }
  cVar2 = *(char *)(iVar9 + 0xe1);
  iVar16 = _DAT_c084c508;
joined_r0xc064767a:
  _DAT_c084c508 = iVar16;
  if (cVar2 == '\x10') {
    HintPreloadData(0xc084c508);
    do {
      ExclusiveAccess(0xc084c508);
      _DAT_c084c508 = iVar16 + -1;
      bVar18 = (bool)hasExclusiveAccess(0xc084c508);
    } while (!bVar18);
    if (_DAT_c084c508 == 0) {
      __wake_up(&DAT_c082fa94,3,1);
    }
  }
  *(undefined4 *)(iStack_44 + 0x14) = 0;
  __wake_up(iVar9 + 0x1ec,1,0);
  skb_queue_purge(iVar9 + 0xd4);
  if ((*(int *)(iVar9 + 0x1c8) != 0) && (*(char *)(iVar9 + 500) != '\0')) {
    puStack_34 = &DAT_c082e2c8;
    uStack_2c = (uint)*(byte *)(iVar9 + 0xe1);
    iStack_30 = *(int *)(iVar9 + 0x1c8);
    atomic_notifier_call_chain(0xc084c484,1,&puStack_34);
  }
  module_put(*(undefined4 *)(iVar9 + 600));
  if (*(int *)(iVar9 + 0x1d4) << 0x1f < 0) {
    disableIRQinterrupts();
    if (_DAT_c084c480 != 0) {
      netlink_table_grab_part_0();
    }
    iVar16 = *piStack_3c;
    iVar13 = (uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16;
    iVar14 = *(int *)(iVar13 + 0x88);
    if (iVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc064772c);
      (*pcVar1)();
    }
    iVar14 = iVar14 + -1;
    *(int *)(iVar13 + 0x88) = iVar14;
    if (iVar14 == 0) {
      iVar16 = (uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16;
      uVar4 = *(undefined4 *)(iVar16 + 0x68);
      *(undefined4 *)(iVar16 + 0x68) = 0;
      call_rcu_sched(uVar4,0);
      iVar16 = *piStack_3c;
      *(undefined4 *)((uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16 + 0x78) = 0;
      *(undefined4 *)((uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16 + 0x7c) = 0;
      *(undefined4 *)((uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16 + 0x80) = 0;
      *(undefined4 *)((uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16 + 0x6c) = 0;
      *(undefined4 *)((uint)*(byte *)(iVar9 + 0xe1) * 0x8c + iVar16 + 0x88) = 0;
    }
    enableIRQinterrupts();
    __wake_up(&DAT_c082f928,3,1,0);
  }
  kfree(*(undefined4 *)(iVar9 + 0x1e0));
  *(undefined4 *)(iVar9 + 0x1e0) = 0;
  *(int *)(((uint)auStack_48 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_48 & 0xffffe000) + 4) + 0x200;
  sock_prot_inuse_add(&DAT_c082e2c8,&DAT_c082f930,0xffffffff);
  __local_bh_enable_ip(0xc06475d4,0x200);
  call_rcu_sched(iVar9 + 0x260,0xc0646479);
  return 0;
}
