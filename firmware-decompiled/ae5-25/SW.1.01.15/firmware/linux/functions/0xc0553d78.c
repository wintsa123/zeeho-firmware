// 功能：打开 tty 设备文件：nonseekable_open，分配 tty_file，解析设备号找 driver/tty，首次打开走 tty_init_dev，已打开走 tty_reopen，随后调用驱动 open 回调完成打开
// 名称：tty_open
// 地址：0xc0553d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * tty_open(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int extraout_r1;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  byte in_Q;
  undefined1 auStack_48 [4];
  undefined *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int aiStack_2c [2];

  uStack_3c = *(undefined4 *)(param_2 + 0x1c);
  uVar10 = *(uint *)(param_1 + 0x2c);
  nonseekable_open();
  puStack_44 = &DAT_c06ec800;
  iStack_40 = -0x3f7bdb6c;
  do {
    iVar2 = kmem_cache_alloc(*(undefined4 *)(iStack_40 + 0x18),0x24000c0);
    if (iVar2 == 0) {
      return (undefined4 *)&DAT_fffffff4;
    }
    *(int *)(param_2 + 0x78) = iVar2;
    if (uVar10 == 0x500000) {
      puVar3 = (undefined4 *)get_current_tty();
      if (puVar3 == (undefined4 *)0x0) {
        uVar6 = *(undefined4 *)(param_2 + 0x78);
        *(undefined4 *)(param_2 + 0x78) = 0;
        kfree(uVar6);
        return (undefined4 *)&DAT_fffffffa;
      }
      *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x800;
      tty_lock();
      tty_kref_put(puVar3);
      puVar4 = (undefined4 *)tty_reopen(puVar3);
      if ((int)puVar4 < 0) {
        tty_unlock(puVar3);
        puVar3 = puVar4;
      }
      puVar4 = puVar3;
    }
    else {
      aiStack_2c[0] = -1;
      mutex_lock(&DAT_c081d79c);
      puVar3 = _DAT_c0848620;
      if (uVar10 != 0x400000) {
        if (uVar10 == 0x500001) {
          puVar3 = (undefined4 *)console_device(aiStack_2c);
          if (puVar3 != (undefined4 *)0x0) {
            piVar8 = puVar3 + 1;
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar2 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar2 + 1;
            if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
              DAT_c08347e6 = '\x01';
              warn_slowpath_null("include/linux/kref.h",0x2e);
            }
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x800;
            goto LAB_c0553ede;
          }
        }
        else {
          puVar4 = DAT_c081d7a8;
          if ((undefined4 **)DAT_c081d7a8 != &DAT_c081d7a8) {
            while( true ) {
              puVar3 = puVar4 + -0x1e;
              uVar9 = puVar4[-0x16] | puVar4[-0x17] << 0x14;
              if ((uVar9 <= uVar10) && (uVar10 < puVar4[-0x15] + uVar9)) break;
              puVar4 = (undefined4 *)*puVar4;
              if ((undefined4 **)puVar4 == &DAT_c081d7a8) goto LAB_c0553ff8;
            }
            aiStack_2c[0] = uVar10 - uVar9;
            piVar8 = puVar4 + -0x1d;
            HintPreloadData(piVar8);
            do {
              ExclusiveAccess(piVar8);
              iVar2 = *piVar8;
              bVar1 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar1);
            *piVar8 = iVar2 + 1;
            if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
              DAT_c08347e6 = '\x01';
              warn_slowpath_null("include/linux/kref.h",0x2e);
            }
            if (puVar3 != (undefined4 *)0x0) goto LAB_c0553ede;
          }
        }
LAB_c0553ff8:
        mutex_unlock(&DAT_c081d79c);
        puVar3 = (undefined4 *)0xffffffed;
        goto LAB_c0554008;
      }
      piVar8 = _DAT_c0848620 + 1;
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        iVar2 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar2 + 1;
      if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
        DAT_c08347e6 = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      aiStack_2c[0] = _DAT_c084861c;
LAB_c0553ede:
      if ((undefined4 *)0xfffff000 < puVar3) {
        puStack_38 = puVar3;
        mutex_unlock(&DAT_c081d79c);
        puVar3 = puStack_38;
        puVar4 = puStack_38;
        goto LAB_c0553dfa;
      }
      if (*(code **)puVar3[0x1d] == (code *)0x0) {
        puVar4 = *(undefined4 **)(puVar3[0x19] + aiStack_2c[0] * 4);
        if ((undefined4 *)0xfffff000 < puVar4) goto LAB_c0554086;
LAB_c0553f04:
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)tty_init_dev(puVar3,aiStack_2c[0]);
          puStack_38 = puVar4;
          mutex_unlock(&DAT_c081d79c);
        }
        else {
          piVar8 = puVar4 + 1;
          HintPreloadData(piVar8);
          do {
            ExclusiveAccess(piVar8);
            iVar2 = *piVar8;
            bVar1 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar1);
          *piVar8 = iVar2 + 1;
          puVar5 = puVar4;
          if ((iVar2 + 1 < 2) && (DAT_c08347e6 == '\0')) {
            DAT_c08347e6 = '\x01';
            puStack_38 = puVar4;
            warn_slowpath_null("include/linux/kref.h",0x2e);
            puVar5 = puStack_38;
          }
          puStack_34 = puVar5;
          mutex_unlock(&DAT_c081d79c);
          puStack_38 = (undefined4 *)tty_lock_interruptible(puVar4);
          tty_kref_put(puVar4);
          if (puStack_38 == (undefined4 *)0x0) {
            puStack_38 = puStack_34;
            puVar5 = (undefined4 *)tty_reopen(puVar4);
            if ((int)puVar5 < 0) {
              tty_unlock(puVar4);
              puStack_38 = puVar5;
              puVar4 = puVar5;
            }
          }
          else {
            if (puStack_38 == (undefined4 *)0xfffffffc) {
              tty_driver_kref_put(puVar3);
              puVar3 = (undefined4 *)0xfffffe00;
LAB_c0554008:
              uVar6 = *(undefined4 *)(param_2 + 0x78);
              *(undefined4 *)(param_2 + 0x78) = 0;
              kfree(uVar6);
              return puVar3;
            }
            puVar4 = puStack_38;
          }
        }
      }
      else {
        puVar4 = (undefined4 *)(**(code **)puVar3[0x1d])(puVar3,param_2);
        if (puVar4 < (undefined4 *)0xfffff001) goto LAB_c0553f04;
LAB_c0554086:
        puStack_38 = puVar4;
        mutex_unlock(&DAT_c081d79c);
      }
      tty_driver_kref_put(puVar3);
      puVar3 = puStack_38;
    }
LAB_c0553dfa:
    if (puVar3 < (undefined4 *)0xfffff001) {
      puVar3 = *(undefined4 **)(param_2 + 0x78);
      *puVar3 = puVar4;
      puVar3[1] = param_2;
      iVar2 = puVar4[0x5b];
      *(undefined4 **)(iVar2 + 4) = puVar3 + 2;
      puVar3[2] = iVar2;
      puVar3[3] = puVar4 + 0x5b;
      puVar4[0x5b] = puVar3 + 2;
      check_tty_count(puVar4,"tty_open");
      if (*(code **)(puVar4[4] + 0xc) == (code *)0x0) {
        *(undefined4 *)(param_2 + 0x1c) = uStack_3c;
        tty_unlock(puVar4);
        tty_release(param_1,param_2);
        return (undefined4 *)0xffffffed;
      }
      puVar3 = (undefined4 *)(**(code **)(puVar4[4] + 0xc))(puVar4,param_2);
      *(undefined4 *)(param_2 + 0x1c) = uStack_3c;
      if (puVar3 == (undefined4 *)0x0) {
        iVar2 = (uint)(in_Q | 0xc) << 0x1b;
        disableIRQinterrupts();
        puVar4[0x45] = puVar4[0x45] & 0xfffbffff;
        disableIRQinterrupts();
        if (((-1 < *(int *)(param_2 + 0x1c) << 0x17) && (uVar10 != 0x500001 && uVar10 != 0x400000))
           && (iVar2 = *(int *)(puVar4[3] + 0x28), iVar2 != 0x10004)) {
          iVar7 = *(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x338);
          iVar2 = *(int *)(iVar7 + 0x11c);
          if (((iVar2 != 0) && (*(int *)(iVar7 + 0x120) == 0)) &&
             ((puVar4[0x44] == 0 && (*(int *)(param_2 + 0x20) << 0x1f < 0)))) {
            __proc_set_tty(puVar4);
            iVar2 = extraout_r1;
          }
        }
        enableIRQinterrupts();
        tty_unlock(puVar4,iVar2);
        return (undefined4 *)0x0;
      }
      tty_unlock(puVar4);
      tty_release(param_1,param_2);
      if (puVar3 != (undefined4 *)0xfffffe00) {
        return puVar3;
      }
      if (**(int **)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        return (undefined4 *)0xfffffe00;
      }
      schedule();
      if (*(undefined **)(param_2 + 0x14) == puStack_44) {
        *(undefined **)(param_2 + 0x14) = puStack_44 + 0x78;
      }
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x78);
      *(undefined4 *)(param_2 + 0x78) = 0;
      kfree(uVar6);
      if ((puVar4 != (undefined4 *)0xfffffff5) ||
         (**(int **)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 4) << 0x1f < 0)) {
        return puVar4;
      }
      schedule();
    }
  } while( true );
}
