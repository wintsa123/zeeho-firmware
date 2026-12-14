// 功能：DAD 工作项主体：按状态机发送 NS 探测、处理冲突失败与重试、更新地址状态并重新调度或结束 DAD 流程。
// 名称：addrconf_dad_work
// 地址：0xc06a1260
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_dad_work(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;

  puVar6 = *(undefined4 **)(param_1 + 0x30);
  iVar8 = param_1 + -0x34;
  rtnl_lock();
  *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + -0x14) == 0) {
    *(undefined4 *)(param_1 + -0x14) = 1;
    __local_bh_enable_ip(0xc06a131a,0x200);
    piVar7 = *(int **)(param_1 + 0x30);
    iVar5 = *piVar7;
    uVar4 = *(uint *)(iVar5 + 0x140) & 0x88;
    if (uVar4 == 0) {
      uStack_1c = *(uint *)(param_1 + -0x28) | 0xff;
      iStack_28 = 0x2ff;
      iStack_20 = 0x1000000;
      uStack_24 = uVar4;
      ipv6_dev_mc_inc(iVar5,&iStack_28);
    }
    prandom_seed(*(undefined4 *)(param_1 + -0x28));
    *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
    if (*(int *)(param_1 + -0x14) == 4) {
LAB_c06a1306:
      __local_bh_enable_ip(0xc06a1564,0x200);
      goto LAB_c06a1390;
    }
    if (((*(uint *)(iVar5 + 0x140) & 0x88) == 0) && (0 < piVar7[0x49])) {
      uVar4 = *(uint *)(param_1 + -0x10);
      if ((uVar4 & 0x42) == 0x40) {
        if (-1 < piVar7[0x1e]) {
          piVar7 = (int *)(param_1 + -0x18);
          __local_bh_enable_ip(0xc06a1516,0x200);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          addrconf_dad_stop(iVar8,0);
          goto LAB_c06a1390;
        }
        if (((((int)(uVar4 << 0x1d) < 0) &&
             (ip6_ins_rt(*(undefined4 *)(param_1 + 0x34)), piVar7 != (int *)0x0)) &&
            (piVar7[0x45] != 0)) && (piVar7[0x46] != 0)) {
          addrconf_dad_kick(iVar8);
          __local_bh_enable_ip(0xc06a1564,0x200);
          ipv6_ifa_notify(0x14,iVar8);
          goto LAB_c06a1390;
        }
        addrconf_dad_kick(iVar8);
        goto LAB_c06a1306;
      }
    }
    else {
      uVar4 = *(uint *)(param_1 + -0x10);
    }
    *(uint *)(param_1 + -0x10) = uVar4 & 0xffffffb3;
    uVar3 = 0xc06a1502;
  }
  else {
    if (*(int *)(param_1 + -0x14) == 3) {
      *(undefined4 *)(param_1 + -0x14) = 2;
      if ((((int)puVar6[0x49] < 2) || (puVar6[0x47] != 0)) ||
         (uVar4 = *(uint *)(param_1 + -0x10) & 0x800, uVar4 != 0)) {
        __local_bh_enable_ip(0xc06a131a,0x200);
        bVar1 = false;
      }
      else {
        iStack_28 = 0x80fe;
        uStack_24 = uVar4;
        iVar5 = ipv6_generate_eui64(&iStack_20,*puVar6);
        bVar1 = false;
        if (iVar5 == 0) {
          if (((*(int *)(param_1 + -0x34) == iStack_28 && *(uint *)(param_1 + -0x30) == uStack_24)
              && *(int *)(param_1 + -0x2c) == iStack_20) && *(uint *)(param_1 + -0x28) == uStack_1c)
          {
            puVar6[0x47] = 1;
            bVar1 = true;
            printk(&DAT_c078a170,**(undefined4 **)(param_1 + 0x30));
          }
          else {
            bVar1 = false;
          }
        }
        __local_bh_enable_ip(0xc06a131a,0x200);
      }
      piVar7 = (int *)(param_1 + -0x18);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
      addrconf_dad_stop(iVar8,1);
      if (bVar1) {
        addrconf_ifdown(*puVar6,0);
      }
      goto LAB_c06a1390;
    }
    __local_bh_enable_ip(0xc06a131a,0x200);
    if ((*(char *)(param_1 + -0xc) == '\0') && (iVar5 = addrconf_dad_end(iVar8), iVar5 != 0))
    goto LAB_c06a1390;
    *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&iStack_28 & 0xffffe000) + 4) + 0x200;
    uVar4 = puVar6[0x1f];
    if ((uVar4 != 0) || (-1 < (int)puVar6[0x1e])) {
      __local_bh_enable_ip(0xc06a1382,0x200);
      goto LAB_c06a1390;
    }
    if (*(int *)(param_1 + -0x14) == 4) {
      __local_bh_enable_ip(0xc06a14a2,0x200);
      goto LAB_c06a1390;
    }
    if (*(char *)(param_1 + -0xc) != '\0') {
      *(char *)(param_1 + -0xc) = *(char *)(param_1 + -0xc) + -1;
      addrconf_mod_dad_work(iVar8,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0xa4) + 0x40))
      ;
      __local_bh_enable_ip(0xc06a1452,0x200);
      uStack_1c = *(uint *)(param_1 + -0x28) | 0xff;
      iStack_28 = 0x2ff;
      iStack_20 = 0x1000000;
      uStack_24 = uVar4;
      ndisc_send_ns(**(undefined4 **)(param_1 + 0x30),iVar8,&iStack_28,&DAT_c06fd0e4);
      goto LAB_c06a1390;
    }
    uVar4 = *(uint *)(param_1 + -0x10);
    *(uint *)(param_1 + -0x10) = uVar4 & 0xffffffb3;
    uVar3 = 0xc06a135a;
  }
  __local_bh_enable_ip(uVar3,0x200);
  addrconf_dad_completed(iVar8,(uVar4 & 0x7f) >> 6);
LAB_c06a1390:
  piVar7 = (int *)(param_1 + -0x18);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar5 = *piVar7;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    inet6_ifa_finish_destroy(iVar8);
    rtnl_unlock();
    return;
  }
  rtnl_unlock();
  return;
}
