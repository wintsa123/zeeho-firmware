// 功能：周期性校验所有 IPv6 地址：推进 DAD 失败/取消、检查 preferred/valid 生命周期、创建临时地址、删除过期地址并按最近到期时间重排定时器。
// 名称：addrconf_verify_rtnl
// 地址：0xc06a030c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void addrconf_verify_rtnl(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int iStack_38;
  undefined1 *puStack_34;
  uint *puStack_30;
  int iStack_2c;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0x1085);
    dump_stack();
  }
  *(int *)(((uint)&iStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_38 & 0xffffe000) + 4) + 0x200;
  puStack_30 = &DAT_c0815480;
  puStack_34 = &DAT_c084eb30;
  piVar9 = (int *)&DAT_c084eb30;
  iStack_38 = -30000;
  uVar3 = round_jiffies_up(0xffffb9b0);
  cancel_delayed_work(&DAT_c08327a4);
  do {
    while (piVar7 = (int *)*piVar9, piVar7 == (int *)0x0) {
LAB_c06a03dc:
      piVar9 = piVar9 + 1;
      if (piVar9 == (int *)&DAT_c084eb70) goto LAB_c06a03e6;
    }
    iVar2 = iStack_38 + 2;
    do {
      while( true ) {
        piVar1 = piVar7 + -0x1b;
        if (piVar1 == (int *)0x0) goto LAB_c06a03dc;
        if ((-1 < piVar7[-0x12] << 0x18) || (piVar7[-0x15] != -1)) break;
LAB_c06a03d4:
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_c06a03dc;
      }
      iVar11 = piVar7[-0xf];
      uVar4 = piVar7[-0x16];
      uVar6 = (uint)(iVar2 - iVar11) / 100;
      if (uVar6 < uVar4 || uVar4 == 0xffffffff) {
        uVar5 = piVar7[-0x15];
        if (uVar5 != 0xffffffff) {
          if (uVar6 < uVar5) {
            if ((piVar7[-0x12] & 0x41U) == 1) {
              iVar10 = piVar7[-2];
              iVar10 = (*(int *)(*(int *)(iVar10 + 0xa4) + 0x40) *
                       *(int *)(iVar10 + 0xc0) * *(int *)(iVar10 + 0xec)) / 100;
              uVar4 = uVar5 * 100 + iVar11;
              if (uVar6 < uVar5 - iVar10) {
                uVar4 = uVar4 + iVar10 * -100;
                iVar11 = uVar4 - uVar3;
                uVar3 = uVar3 & ~(iVar11 >> 0x20);
                if (iVar11 < 0) {
                  uVar3 = uVar4;
                }
              }
              else {
                iVar11 = piVar7[6];
                iVar10 = uVar4 - uVar3;
                uVar3 = uVar3 & ~(iVar10 >> 0x20);
                if (iVar10 < 0) {
                  uVar3 = uVar4;
                }
                if (piVar7[7] == 0 && iVar11 != 0) {
                  piVar8 = piVar7 + -0x14;
                  piVar7[7] = 1;
                  HintPreloadData(piVar8);
                  do {
                    ExclusiveAccess(piVar8);
                    bVar12 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar12);
                  *piVar8 = *piVar8 + 1;
                  piVar7 = (int *)(iVar11 + 0x1c);
                  HintPreloadData(piVar7);
                  do {
                    ExclusiveAccess(piVar7);
                    bVar12 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar12);
                  *piVar7 = *piVar7 + 1;
                  *(undefined4 *)(iVar11 + 0x88) = 0;
                  iStack_2c = iVar11;
                  ipv6_create_tempaddr(iVar11,piVar1);
                  HintPreloadData(piVar7);
                  do {
                    ExclusiveAccess(piVar7);
                    iVar11 = *piVar7;
                    bVar12 = (bool)hasExclusiveAccess(piVar7);
                  } while (!bVar12);
                  *piVar7 = iVar11 + -1;
                  if (iVar11 + -1 == 0) {
                    inet6_ifa_finish_destroy(iStack_2c);
                  }
                  HintPreloadData(piVar8);
                  do {
                    ExclusiveAccess(piVar8);
                    iVar11 = *piVar8 + -1;
                    bVar12 = (bool)hasExclusiveAccess(piVar8);
                  } while (!bVar12);
                  *piVar8 = iVar11;
                  goto joined_r0xc06a048c;
                }
              }
            }
            else {
              uVar4 = uVar5 * 100 + iVar11;
              iVar11 = uVar4 - uVar3;
              uVar3 = uVar3 & ~(iVar11 >> 0x20);
              if (iVar11 < 0) {
                uVar3 = uVar4;
              }
            }
          }
          else {
            bVar12 = -1 < piVar7[-0x12] << 0x1a;
            if (bVar12) {
              piVar7[-0x12] = piVar7[-0x12] | 0x20;
            }
            if (uVar4 != 0xffffffff) {
              uVar4 = uVar4 * 100 + iVar11;
              iVar11 = uVar4 - uVar3;
              uVar3 = uVar3 & ~(iVar11 >> 0x20);
              if (iVar11 < 0) {
                uVar3 = uVar4;
              }
            }
            if (bVar12) {
              piVar7 = piVar7 + -0x14;
              HintPreloadData(piVar7);
              do {
                ExclusiveAccess(piVar7);
                bVar12 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar12);
              *piVar7 = *piVar7 + 1;
              ipv6_ifa_notify(0,piVar1);
              HintPreloadData(piVar7);
              do {
                ExclusiveAccess(piVar7);
                iVar11 = *piVar7 + -1;
                bVar12 = (bool)hasExclusiveAccess(piVar7);
              } while (!bVar12);
              *piVar7 = iVar11;
joined_r0xc06a048c:
              if (iVar11 == 0) {
                inet6_ifa_finish_destroy(piVar1);
              }
              goto LAB_c06a048e;
            }
          }
        }
        goto LAB_c06a03d4;
      }
      piVar7 = piVar7 + -0x14;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar12 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar12);
      *piVar7 = *piVar7 + 1;
      ipv6_del_addr(piVar1);
LAB_c06a048e:
      piVar7 = (int *)*piVar9;
    } while (piVar7 != (int *)0x0);
    piVar9 = piVar9 + 1;
  } while (piVar9 != (int *)&DAT_c084eb70);
LAB_c06a03e6:
  uVar4 = round_jiffies_up(uVar3);
  if ((int)((uVar4 - uVar3) + -0x19) < 0) {
    uVar3 = uVar4;
  }
  bVar12 = (int)((uVar3 - *puStack_30) + -100) < 0;
  if (bVar12) {
    uVar3 = *puStack_30;
  }
  if (bVar12) {
    uVar3 = uVar3 + 100;
  }
  mod_delayed_work_on(1,*(undefined4 *)(puStack_34 + 0xd4),&DAT_c08327a4,uVar3 - iStack_38);
  __local_bh_enable_ip(0xc06a03e6,0x200);
  return;
}
