// 功能：实现 reg_todo：处理相关业务逻辑；调用 rtnl_lock、rtnl_is_locked、printk、dump_stack、kfree，使用字符串 "net/wireless/reg.c"，并访问全局量 DAT_00035314，按多分支选择处理路径。
// 名称：reg_todo
// 地址：0x14c04
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void reg_todo(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  rtnl_lock();
  piVar1 = DAT_00035314;
  if (((_LANCHOR0 != (int *)0x0) && (*(char *)((int)_LANCHOR0 + 0x1d) == '\0')) ||
     ((int **)DAT_00035314 == &DAT_00035314)) goto LAB_00014cb2;
  piVar13 = DAT_00035314 + -9;
  iVar5 = *DAT_00035314;
  piVar8 = (int *)DAT_00035314[1];
  *(int **)(iVar5 + 4) = piVar8;
  *piVar8 = iVar5;
  *piVar1 = (int)piVar1;
  piVar1[1] = (int)piVar1;
  iVar5 = rtnl_is_locked();
  if (iVar5 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x864);
    dump_stack();
  }
  puVar9 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      if (-1 < (int)(puVar9[0x59] << 0x18)) goto LAB_00014c6c;
      puVar9 = (undefined4 *)*puVar9;
    } while ((undefined4 **)puVar9 != &cfg80211_rdev_list);
    if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
      kfree(piVar13);
    }
    goto LAB_00014cb2;
  }
LAB_00014c6c:
  if (piVar1[-7] == -1) {
    uVar10 = piVar1[-6];
    if (uVar10 == 1) {
switchD_00014d94_caseD_1:
      if (piVar1[-5] != 1) {
        uVar10 = _LANCHOR0[3];
        if (uVar10 == 1) {
          if ((_LANCHOR0[4] != 1) && ((char)_LANCHOR0[7] == '\0')) {
LAB_00014dde:
            iVar5 = FUN_00014480(_LANCHOR0 + 5);
            if (iVar5 == 0) goto LAB_00014dea;
          }
        }
        else {
          if (uVar10 == 3) {
            uVar7 = 1;
          }
          else {
            if ((uVar10 & 0xfffffffd) == 0) goto LAB_00014dde;
LAB_00014dea:
            iVar5 = FUN_00014480(piVar1 + -4);
            uVar7 = 0;
            if (iVar5 == 0) goto LAB_00014c8c;
          }
          *(undefined1 *)(piVar1 + -2) = uVar7;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          iVar5 = FUN_00014344(piVar13);
          if (iVar5 != 0) {
            FUN_0001392c(piVar13);
            DAT_0003891c = (undefined2)piVar1[-4];
            goto LAB_00014c9e;
          }
        }
      }
      goto LAB_00014c8c;
    }
    if (1 < uVar10) {
      if (uVar10 - 2 < 2) goto LAB_00014c8c;
      goto switchD_00014d94_default;
    }
switchD_00014d94_caseD_0:
    iVar5 = FUN_00014344(piVar13);
    if (iVar5 == 0) goto LAB_00014c8c;
    *(undefined1 *)(piVar1 + -2) = 0;
    *(undefined1 *)((int)piVar1 + -7) = 0;
    FUN_0001392c(piVar13);
  }
  else {
    iVar5 = wiphy_idx_to_wiphy();
    uVar10 = piVar1[-6];
    switch(uVar10) {
    case 0:
      goto switchD_00014d94_caseD_0;
    case 1:
      goto switchD_00014d94_caseD_1;
    case 2:
      if (iVar5 != 0) {
        if (_LANCHOR0[3] == 0) {
          uVar10 = 3;
          iVar2 = FUN_00014480(piVar1 + -4);
          if (iVar2 == 0) goto LAB_00014f80;
          *(undefined1 *)(piVar1 + -2) = 0;
          *(undefined1 *)((int)piVar1 + -7) = 0;
        }
        else {
          if (_LANCHOR0[3] == 2) {
            iVar2 = FUN_00014480(piVar1 + -4);
            if (iVar2 == 0) {
              uVar10 = 3;
            }
            else {
              uVar10 = 2;
            }
          }
LAB_00014f80:
          uVar3 = FUN_000138c0(cfg80211_regdomain);
          if (0xfffff000 < uVar3) break;
          iVar2 = *(int *)(iVar5 + 0xd4);
          *(uint *)(iVar5 + 0xd4) = uVar3;
          if (iVar2 != 0) {
            call_rcu_sched(iVar2,0);
          }
          *(bool *)(piVar1 + -2) = uVar10 == 2;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          if (uVar10 == 3) {
            nl80211_common_reg_change_event(0x24,piVar13);
            FUN_0001392c(piVar13);
            FUN_00014228();
            goto LAB_00014e76;
          }
        }
LAB_00014eca:
        iVar5 = FUN_00014344(piVar13);
        if (iVar5 != 0) {
          FUN_0001392c(piVar13);
          goto LAB_00014c9e;
        }
      }
      break;
    case 3:
      if (iVar5 != 0) {
        if ((_LANCHOR0[3] == 1) && (_LANCHOR0[4] == 1)) {
LAB_00014e5a:
          iVar2 = FUN_00014480(piVar1 + -4);
          if (iVar2 == 0) {
LAB_00014e64:
            if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
              kfree(piVar13);
            }
LAB_00014e76:
            if (*(int *)(iVar5 + 0x28) << 0x1e < 0) {
              FUN_000146f4(iVar5,piVar1[-6]);
              mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
            }
            goto LAB_00014c9e;
          }
        }
        else if (-1 < *(int *)(iVar5 + 0x28) << 0x1b) {
          if (((piVar1 + -4 != (int *)0x0) && (((&_ctype)[*(byte *)(piVar1 + -4)] & 3) != 0)) &&
             (_LANCHOR0[3] == 3 && ((&_ctype)[*(byte *)((int)piVar1 + -0xf)] & 3) != 0)) {
            iVar2 = wiphy_idx_to_wiphy(_LANCHOR0[2]);
            if (iVar5 != iVar2) goto LAB_00014e5a;
            iVar2 = FUN_00014480(piVar1 + -4);
            if (iVar2 == 0) goto LAB_00014e64;
          }
          *(undefined1 *)(piVar1 + -2) = 0;
          *(undefined1 *)((int)piVar1 + -7) = 0;
          goto LAB_00014eca;
        }
      }
      break;
    default:
switchD_00014d94_default:
      warn_slowpath_fmt("net/wireless/reg.c",0x845,"invalid initiator %d\n",uVar10);
    }
LAB_00014c8c:
    if ((piVar13 != (int *)&DAT_000352e4) && (piVar13 != _LANCHOR0)) {
      kfree(piVar13);
    }
  }
LAB_00014c9e:
  if (((int **)DAT_00035314 != &DAT_00035314 && _LANCHOR0 != (int *)0x0) &&
     (*(char *)((int)_LANCHOR0 + 0x1d) != '\0')) {
    queue_work_on(1,system_wq,&DAT_0003531c);
  }
LAB_00014cb2:
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  if ((undefined4 **)DAT_00035360 != &DAT_00035360) {
    puVar9 = &_LANCHOR0;
    puVar4 = (undefined4 *)*DAT_00035360;
    puVar12 = DAT_00035360;
    do {
      puVar11 = puVar4;
      puVar4 = (undefined4 *)puVar12[1];
      puVar11[1] = puVar4;
      *puVar4 = puVar11;
      *puVar12 = puVar12;
      puVar4 = cfg80211_rdev_list;
      puVar12[1] = puVar12;
      puVar6 = puVar12;
      if ((undefined4 **)puVar4 != &cfg80211_rdev_list) {
        do {
          iVar5 = puVar4[puVar6[2] + 0x80];
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
            local_34 = puVar4 + 0x4f;
            uVar10 = 0;
            local_30 = puVar6;
            local_2c = puVar9;
            do {
              FUN_000139e8(local_34,uVar10);
              uVar10 = uVar10 + 1;
              puVar6 = local_30;
              puVar9 = local_2c;
            } while (uVar10 < *(uint *)(iVar5 + 0xc));
          }
          puVar4 = (undefined4 *)*puVar4;
        } while ((undefined4 **)puVar4 != &cfg80211_rdev_list);
      }
      puVar4 = (undefined4 *)puVar9[0x23];
      puVar9[0x23] = puVar12;
      *puVar6 = &DAT_00035368;
      puVar6[1] = puVar4;
      *puVar4 = puVar12;
      puVar4 = (undefined4 *)*puVar11;
      puVar12 = puVar11;
    } while ((undefined4 **)puVar11 != &DAT_00035360);
  }
  __local_bh_enable_ip(0x14d5a,0x200);
  FUN_00014b38();
  rtnl_unlock();
  return;
}
