// 功能：功能未能确认；终端的写入路径（tty_write），调用 tty_paranoia_check、tty_ldisc_ref_wait、tty_write_lock。
// 名称：tty_write
// 地址：0xc055224c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_write(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_38 [4];
  code *pcStack_34;
  uint uStack_30;
  int *piStack_2c;

  iVar7 = **(int **)(param_1 + 0x78);
  iVar1 = tty_paranoia_check(iVar7,*(undefined4 *)(param_1 + 0x10),"tty_write");
  if (((iVar7 == 0 || iVar1 != 0) || (*(int *)(*(int *)(iVar7 + 0x10) + 0x1c) == 0)) ||
     (*(int *)(iVar7 + 0x114) << 0x1e < 0)) {
    return -5;
  }
  if (*(int *)(*(int *)(iVar7 + 0x10) + 0x28) == 0) {
    if (*(int *)(iVar7 + 0xc) == 0) {
      puVar4 = &DAT_c07556d8;
    }
    else {
      puVar4 = *(undefined1 **)(*(int *)(iVar7 + 0xc) + 0x14);
    }
    printk(&DAT_c0764194,puVar4,iVar7 + 0xcc);
  }
  piVar2 = (int *)tty_ldisc_ref_wait(iVar7);
  if (piVar2 == (int *)0x0) {
    return -5;
  }
  iVar1 = -5;
  pcStack_34 = *(code **)(*piVar2 + 0x20);
  if ((pcStack_34 == (code *)0x0) ||
     (iVar1 = tty_write_lock(iVar7,*(uint *)(param_1 + 0x1c) & 0x800), iVar1 < 0))
  goto LAB_c055237c;
  if ((*(uint *)(iVar7 + 0x114) & 0x20000) == 0) {
    uVar5 = 0x800;
  }
  else {
    uVar5 = 0x10000;
  }
  if (param_3 <= uVar5) {
    uVar5 = param_3;
  }
  if (*(uint *)(iVar7 + 0x17c) < uVar5) {
    if (uVar5 < 0x400) {
      uVar5 = 0x400;
    }
    uStack_30 = uVar5;
    iVar8 = __kmalloc(uVar5,0x24000c0);
    if (iVar8 != 0) {
      kfree(*(undefined4 *)(iVar7 + 0x178));
      *(int *)(iVar7 + 0x178) = iVar8;
      *(uint *)(iVar7 + 0x17c) = uVar5;
      goto LAB_c05522f0;
    }
    iVar1 = -0xc;
  }
  else {
    iVar8 = *(int *)(iVar7 + 0x178);
    uStack_30 = uVar5;
LAB_c05522f0:
    iVar9 = 0;
    piStack_2c = piVar2;
    while( true ) {
      uVar6 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      uVar5 = uStack_30;
      if (param_3 <= uStack_30) {
        uVar5 = param_3;
      }
      if (!CARRY4(param_2,uVar5) && param_2 + uVar5 <= uVar6) {
        uVar6 = 0;
      }
      uVar3 = uVar5;
      if (uVar6 == 0) {
        uVar3 = arm_copy_from_user(iVar8,param_2);
      }
      piVar2 = piStack_2c;
      if (uVar3 != 0) {
        iVar1 = -0xe;
        __memzero(iVar8 + (uVar5 - uVar3),uVar3);
        goto LAB_c0552370;
      }
      iVar1 = (*pcStack_34)(iVar7,param_1,*(undefined4 *)(iVar7 + 0x178));
      param_2 = param_2 + iVar1;
      piVar2 = piStack_2c;
      if (iVar1 < 1) goto LAB_c0552370;
      param_3 = param_3 - iVar1;
      iVar9 = iVar9 + iVar1;
      if (param_3 == 0) goto LAB_c0552370;
      if (**(int **)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) break;
      _cond_resched();
      iVar8 = *(int *)(iVar7 + 0x178);
    }
    iVar1 = -0x200;
LAB_c0552370:
    if (iVar9 != 0) {
      iVar8 = *(int *)(param_1 + 0x10);
      uVar5 = get_seconds();
      iVar1 = iVar9;
      if (((*(uint *)(iVar8 + 0x40) ^ uVar5) & 0xfffffff8) != 0) {
        *(uint *)(iVar8 + 0x40) = uVar5;
      }
    }
  }
  tty_write_unlock(iVar7);
LAB_c055237c:
  tty_ldisc_deref(piVar2);
  return iVar1;
}
