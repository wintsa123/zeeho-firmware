// 功能：功能未能确认；可见对 __get_user_4、find_task_by_vpid 的调用。
// 名称：sp_ipc_write
// 地址：0xc0418520
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_ipc_write(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r2;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int iStack_40;
  undefined1 auStack_3c [24];

  piVar3 = &iStack_40;
  if (param_3 == 4) {
    __get_user_4(param_2,*(int *)(((uint)&iStack_40 & 0xffffe000) + 8) + -1);
    if (extraout_r2 < 8) {
      iVar4 = *(int *)(_DAT_c08362f8 + (extraout_r2 + 0x156) * 4);
LAB_c0418578:
      if (iVar4 != 0) {
        if (extraout_r2 < 8) {
          uVar6 = *(undefined4 *)(_DAT_c08362f8 + (extraout_r2 + 0x15e) * 4);
        }
        else if (extraout_r2 < 0x10) {
          uVar6 = *(undefined4 *)(_DAT_c08362f8 + (extraout_r2 + 0x16a) * 4);
        }
        else {
          uVar6 = 0;
        }
        piVar3 = (int *)find_task_by_vpid(uVar6);
        if (((piVar3 != (int *)0x0) && (-1 < *piVar3 << 0x1d)) && (piVar3[0x66] == 0)) {
          return -7;
        }
        __memzero(iVar4,0x518);
        goto LAB_c04185ac;
      }
    }
    else if (extraout_r2 < 0x10) {
      iVar4 = *(int *)(_DAT_c08362f8 + (extraout_r2 + 0x162) * 4);
      goto LAB_c0418578;
    }
    iVar4 = kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
    if (iVar4 == 0) {
      return -3;
    }
LAB_c04185ac:
    *(int *)(iVar4 + 0x510) = iVar4 + 0x510;
    *(int *)(iVar4 + 0x514) = iVar4 + 0x510;
    *(undefined4 *)(iVar4 + 0x50c) = 0;
    *(undefined4 *)(iVar4 + 0x508) = 0;
    uVar6 = *(undefined4 *)(*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 0x1ec);
    if (extraout_r2 < 8) {
      iVar5 = _DAT_c08362f8 + extraout_r2 * 4;
      *(undefined4 *)(iVar5 + 0x578) = uVar6;
      *(int *)(iVar5 + 0x558) = iVar4;
    }
    else if (extraout_r2 < 0x10) {
      iVar5 = _DAT_c08362f8 + extraout_r2 * 4;
      *(undefined4 *)(iVar5 + 0x5a8) = uVar6;
      *(int *)(iVar5 + 0x588) = iVar4;
    }
    sp_ipc_suspend_set(0,extraout_r2);
    return 4;
  }
  if (param_3 != 0x50) {
    if (param_3 != 0x54) {
      return -4;
    }
    iStack_40 = 0;
    if (*(char *)(_DAT_c08362f8 + 4) != '\0') {
LAB_c04189ca:
      printk(&DAT_c074b57c);
      ipc_track_err_constprop_0(0xfffffff4,0xffffffff);
      return -0xc;
    }
    iVar4 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
    if (iVar4 == 0) {
LAB_c04189b8:
      ipc_track_err_constprop_0(0xfffffffd,0xffffffff);
      return -3;
    }
    iVar5 = rpc_from_user(iVar4,param_2);
    if (iVar5 == 0) {
      uVar7 = *(uint *)(((uint)&iStack_40 & 0xffffe000) + 8);
      if (param_2 + 0x50U < 0xfffffffc && param_2 + 0x54U <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        iVar5 = arm_copy_from_user(&iStack_40,param_2 + 0x50U,4);
        piVar3 = (int *)(auStack_3c + -iVar5);
        if (iVar5 == 0) {
          uVar7 = *(ushort *)(iVar4 + 10) & 0xfff;
          if ((int)((uint)*(byte *)(iVar4 + 0xb) << 0x18) < 0) goto LAB_c04187f2;
          *(int *)iVar4 = iVar4;
          if ((*(byte *)(iVar4 + 0xb) & 0x60) != 0x40) {
            if (iStack_40 == 0) {
              *(undefined4 *)(iVar4 + 0x54) = 0;
              *(undefined4 *)(iVar4 + 0x50) = 0;
              *(int *)(iVar4 + 0x58) = iVar4 + 0x58;
              *(int *)(iVar4 + 0x5c) = iVar4 + 0x58;
            }
            else {
              uVar6 = __msecs_to_jiffies();
              *(undefined4 *)(iVar4 + 0x50) = uVar6;
              *(undefined4 *)(iVar4 + 0x54) = 0;
              __init_waitqueue_head(iVar4 + 0x58,"&w->wq",&DAT_c0836304);
            }
          }
          iVar5 = rpc_write_hw(iVar4);
          if (iVar5 != 0) goto LAB_c0418904;
          bVar1 = *(byte *)(iVar4 + 0xb);
          if ((bVar1 & 0x60) != 0) goto LAB_c041873c;
          iVar5 = *(int *)(iVar4 + 0x50);
          if (iVar5 == 0) goto LAB_c04188e6;
          if (*(int *)(iVar4 + 0x54) == 0) {
            iVar8 = iVar4 + 0x58;
            init_wait_entry(auStack_3c,0);
            prepare_to_wait_event(iVar8,auStack_3c,2);
            bVar2 = false;
            bVar9 = false;
            if (*(int *)(iVar4 + 0x54) != 0) {
              bVar9 = true;
            }
            do {
              if (bVar2 || bVar9) goto LAB_c041896c;
              iVar5 = schedule_timeout(iVar5);
              prepare_to_wait_event(iVar8,auStack_3c,2);
              bVar9 = *(int *)(iVar4 + 0x54) != 0;
              bVar2 = iVar5 == 0;
            } while (!bVar9 || !bVar2);
            goto LAB_c041889e;
          }
          goto LAB_c04186a0;
        }
      }
      else {
        iVar5 = 4;
      }
      __memzero(piVar3,iVar5);
    }
    kfree(iVar4);
    ipc_track_err_constprop_0(iVar5,0xffffffff);
    goto LAB_c04187aa;
  }
  if (*(char *)(_DAT_c08362f8 + 4) != '\0') goto LAB_c04189ca;
  iVar4 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (iVar4 == 0) goto LAB_c04189b8;
  iVar5 = rpc_from_user(iVar4,param_2);
  if (iVar5 == 0) {
    uVar7 = *(ushort *)(iVar4 + 10) & 0xfff;
    if ((int)((uint)*(byte *)(iVar4 + 0xb) << 0x18) < 0) {
LAB_c04187f2:
      ipc_trace_event(0xb,iVar4);
      iVar5 = rpc_write_hw(iVar4);
      kfree(iVar4);
      goto joined_r0xc041880a;
    }
    *(int *)iVar4 = iVar4;
    if ((*(byte *)(iVar4 + 0xb) & 0x60) != 0x40) {
      *(undefined4 *)(iVar4 + 0x54) = 0;
      *(undefined4 *)(iVar4 + 0x50) = 700;
      __init_waitqueue_head(iVar4 + 0x58,"&w->wq",&DAT_c0836304);
    }
    iVar5 = rpc_write_hw(iVar4);
    if (iVar5 == 0) {
      bVar1 = *(byte *)(iVar4 + 0xb);
      if ((bVar1 & 0x60) != 0) {
LAB_c041873c:
        if ((bVar1 & 0x60) == 0x20) {
          __put_user_4(param_2,*(int *)(((uint)&iStack_40 & 0xffffe000) + 8) + -1,iVar4);
          return param_3;
        }
        return param_3;
      }
      iVar5 = *(int *)(iVar4 + 0x50);
      if (iVar5 == 0) {
LAB_c04188e6:
        iVar5 = down_killable(iVar4 + 0x54);
        if (iVar5 != 0) {
          ipc_track_err_constprop_0(0xffffffff,uVar7);
          return -1;
        }
      }
      else if (*(int *)(iVar4 + 0x54) == 0) {
        iVar8 = iVar4 + 0x58;
        init_wait_entry(auStack_3c,0);
        prepare_to_wait_event(iVar8,auStack_3c,2);
        bVar2 = false;
        bVar9 = false;
        if (*(int *)(iVar4 + 0x54) != 0) {
          bVar9 = true;
        }
        do {
          if (bVar2 || bVar9) goto LAB_c041896c;
          iVar5 = schedule_timeout(iVar5);
          prepare_to_wait_event(iVar8,auStack_3c,2);
          bVar9 = *(int *)(iVar4 + 0x54) != 0;
          bVar2 = iVar5 == 0;
        } while (!bVar9 || !bVar2);
LAB_c041889e:
        finish_wait(iVar8,auStack_3c);
      }
      goto LAB_c04186a0;
    }
LAB_c0418904:
    kfree(iVar4);
  }
  else {
    uVar7 = 0xffffffff;
    kfree(iVar4);
  }
  goto LAB_c04188dc;
LAB_c041896c:
  finish_wait(iVar8,auStack_3c);
  if (iVar5 == 0) {
    printk(&DAT_c074b1e8,*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 0x30c);
    uVar6 = jiffies_to_msecs(*(undefined4 *)(iVar4 + 0x50));
    printk(&DAT_c074b204,uVar6);
    ipc_track_err_constprop_0(0xfffffff8,uVar7);
    return -8;
  }
LAB_c04186a0:
  iVar5 = rpc_to_user(param_2,iVar4);
  ipc_trace_event(7,iVar4);
  kfree(iVar4);
joined_r0xc041880a:
  if (iVar5 == 0) {
    return param_3;
  }
LAB_c04188dc:
  ipc_track_err_constprop_0(iVar5,uVar7);
LAB_c04187aa:
  if (0 < iVar5) {
    iVar5 = iVar5 + -0x400;
  }
  return iVar5;
}
