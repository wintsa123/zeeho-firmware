// 功能：关闭 tty 文件：校验后加锁，检查打开计数并清 fasync，处理挂断/正常关闭路径，释放线路规程，最后 release_tty 或释放 tty 引用
// 名称：tty_release
// 地址：0xc0552bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_release(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcStack_30;

  iVar10 = **(int **)(param_2 + 0x78);
  iVar2 = tty_paranoia_check(iVar10,param_1,"tty_release");
  if (iVar2 != 0) {
    return 0;
  }
  tty_lock(iVar10);
  check_tty_count(iVar10,"tty_release");
  __tty_fasync(0xffffffff,param_2,0);
  iVar7 = *(int *)(iVar10 + 0xc);
  uVar11 = *(uint *)(iVar10 + 0x14);
  iVar2 = 0;
  if (*(int *)(iVar7 + 0x28) == 0x10004) {
    iVar2 = *(int *)(iVar10 + 0x138);
  }
  if (((-1 < (int)uVar11) && (uVar11 < *(uint *)(iVar7 + 0x24))) &&
     ((*(int *)(iVar7 + 0x58) << 0x1b < 0 ||
      ((iVar10 == *(int *)(*(int *)(iVar7 + 100) + uVar11 * 4) &&
       ((*(int *)(iVar7 + 0x60) == 0 ||
        ((*(int *)(iVar10 + 0x138) == *(int *)(*(int *)(*(int *)(iVar7 + 0x60) + 100) + uVar11 * 4)
         && (iVar10 == *(int *)(*(int *)(iVar10 + 0x138) + 0x138))))))))))) {
    pcVar8 = *(code **)(*(int *)(iVar10 + 0x10) + 0x10);
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(iVar10,param_2);
    }
    pcStack_30 = (char *)(iVar10 + 0xcc);
    tty_lock_slave(iVar2);
    pcVar6 = "NULL tty";
    if (iVar10 != 0) {
      pcVar6 = pcStack_30;
    }
    bVar1 = true;
    iVar7 = 0;
    do {
      iVar9 = *(int *)(iVar10 + 0x118);
      if (iVar9 < 2) {
        if (iVar10 + 0x14c == *(int *)(iVar10 + 0x14c)) {
          if (iVar10 + 0x144 != *(int *)(iVar10 + 0x144)) goto LAB_c0552d00;
          if (iVar2 != 0) goto LAB_c0552c8e;
          goto LAB_c0552ca6;
        }
        __wake_up(iVar10 + 0x14c,3,1);
        if (iVar10 + 0x144 != *(int *)(iVar10 + 0x144)) {
LAB_c0552d00:
          __wake_up(iVar10 + 0x144,3,1,4);
        }
        if ((iVar2 == 0) || (1 < *(int *)(iVar2 + 0x118))) goto LAB_c0552d14;
        if (iVar2 + 0x14c != *(int *)(iVar2 + 0x14c)) goto LAB_c0552d42;
        if (iVar2 + 0x144 == *(int *)(iVar2 + 0x144)) goto LAB_c0552d14;
LAB_c0552d58:
        __wake_up(iVar2 + 0x144,3,1,4);
      }
      else {
        if (iVar2 == 0) {
          *(int *)(iVar10 + 0x118) = iVar9 + -1;
          goto LAB_c0552d98;
        }
LAB_c0552c8e:
        if (1 < *(int *)(iVar2 + 0x118)) goto LAB_c0552c96;
        if (iVar2 + 0x14c == *(int *)(iVar2 + 0x14c)) {
          if (iVar2 + 0x144 != *(int *)(iVar2 + 0x144)) goto LAB_c0552d58;
          goto LAB_c0552c96;
        }
LAB_c0552d42:
        __wake_up(iVar2 + 0x14c,3,1);
        if (iVar2 + 0x144 != *(int *)(iVar2 + 0x144)) goto LAB_c0552d58;
      }
LAB_c0552d14:
      if (bVar1) {
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) == 0)) {
          puVar4 = &DAT_c07556d8;
        }
        else {
          puVar4 = *(undefined1 **)(*(int *)(iVar10 + 0xc) + 0x14);
        }
        printk(&DAT_c07642cc,puVar4,pcVar6);
      }
      schedule_timeout_killable(iVar7);
      if (iVar7 < 12000) {
        iVar7 = iVar7 * 2 + 1;
      }
      else {
        iVar7 = 0x7fffffff;
      }
      bVar1 = false;
    } while( true );
  }
LAB_c0552dca:
  tty_unlock(iVar10);
  return 0;
LAB_c0552c96:
  iVar7 = *(int *)(iVar2 + 0x118) + -1;
  *(int *)(iVar2 + 0x118) = iVar7;
  if (iVar7 < 0) {
    if (iVar10 == 0) {
      puVar4 = &DAT_c07556d8;
      pcVar6 = "NULL tty";
    }
    else {
      if (*(int *)(iVar10 + 0xc) == 0) {
        puVar4 = &DAT_c07556d8;
      }
      else {
        puVar4 = *(undefined1 **)(*(int *)(iVar10 + 0xc) + 0x14);
      }
      pcVar6 = pcStack_30;
    }
    printk(&DAT_c07642f4,puVar4,pcVar6);
    *(undefined4 *)(iVar2 + 0x118) = 0;
  }
  iVar9 = *(int *)(iVar10 + 0x118);
LAB_c0552ca6:
  *(int *)(iVar10 + 0x118) = iVar9 + -1;
  if (iVar9 + -1 < 0) {
    if (iVar10 == 0) {
      puVar4 = &DAT_c07556d8;
      pcStack_30 = "NULL tty";
    }
    else if (*(int *)(iVar10 + 0xc) == 0) {
      puVar4 = &DAT_c07556d8;
    }
    else {
      puVar4 = *(undefined1 **)(*(int *)(iVar10 + 0xc) + 0x14);
    }
    printk(&DAT_c0764314,puVar4,pcStack_30);
    *(undefined4 *)(iVar10 + 0x118) = 0;
  }
LAB_c0552d98:
  iVar9 = *(int *)(param_2 + 0x78);
  piVar5 = *(int **)(iVar9 + 0xc);
  iVar7 = *(int *)(iVar9 + 8);
  *(int **)(iVar7 + 4) = piVar5;
  *piVar5 = iVar7;
  *(undefined4 *)(iVar9 + 8) = 0x100;
  *(undefined4 *)(iVar9 + 0xc) = 0x200;
  uVar3 = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_2 + 0x78) = 0;
  kfree(uVar3);
  if (*(int *)(iVar10 + 0x118) == 0) {
    session_clear_tty(*(undefined4 *)(iVar10 + 0x110));
    if (iVar2 != 0) {
      session_clear_tty(*(undefined4 *)(iVar2 + 0x110));
    }
    if ((*(int *)(iVar10 + 0x118) == 0) && ((iVar2 == 0 || (*(int *)(iVar2 + 0x118) == 0)))) {
      tty_unlock_slave(iVar2);
      tty_unlock(iVar10);
      tty_ldisc_release(iVar10);
      flush_work(iVar10 + 0x180);
      flush_work(iVar10 + 0x154);
      if (*(int *)(iVar10 + 0x138) != 0) {
        flush_work(*(int *)(iVar10 + 0x138) + 0x180);
        flush_work(*(int *)(iVar10 + 0x138) + 0x154);
      }
      mutex_lock(&DAT_c081d79c);
      release_tty(iVar10,uVar11);
      mutex_unlock(&DAT_c081d79c);
      return 0;
    }
  }
  tty_unlock_slave(iVar2);
  goto LAB_c0552dca;
}
