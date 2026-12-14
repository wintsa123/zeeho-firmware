// 功能：安装 unix98 pty 对：分配主/从 tty_struct，设置 link 互指、driver、termios、窗口大小、open 计数与设备号，建立双向关联
// 名称：pty_unix98_install
// 地址：0xc0559784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pty_unix98_install(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;

  uVar9 = *(undefined4 *)(param_2 + 0x14);
  if (*(short *)(param_1 + 0x2a) == 1) {
    iVar2 = kmem_cache_alloc(_DAT_c084249c,0x24000c0);
    iVar3 = kmem_cache_alloc(_DAT_c084249c,0x24000c0);
    if ((iVar2 != 0 && iVar3 != 0) &&
       (iVar4 = try_module_get(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0xc)), iVar4 != 0)) {
      iVar4 = alloc_tty_struct(*(undefined4 *)(param_1 + 0x60),uVar9);
      if (iVar4 != 0) {
        tty_set_lock_subclass();
        __memzero(param_2 + 0x9c,0x2c);
        uVar9 = *(undefined4 *)(param_1 + 0x30);
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        uVar7 = *(undefined4 *)(param_1 + 0x38);
        *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(param_2 + 0x74) = uVar9;
        *(undefined4 *)(param_2 + 0x78) = uVar5;
        *(undefined4 *)(param_2 + 0x7c) = uVar7;
        uVar9 = *(undefined4 *)(param_1 + 0x40);
        uVar5 = *(undefined4 *)(param_1 + 0x44);
        uVar7 = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_2 + 0x84) = uVar9;
        *(undefined4 *)(param_2 + 0x88) = uVar5;
        *(undefined4 *)(param_2 + 0x8c) = uVar7;
        uVar9 = *(undefined4 *)(param_1 + 0x50);
        uVar5 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_1 + 0x4c);
        *(undefined4 *)(param_2 + 0x94) = uVar9;
        *(undefined4 *)(param_2 + 0x98) = uVar5;
        __memzero(iVar4 + 0x9c,0x2c);
        iVar8 = *(int *)(param_1 + 0x60);
        uVar9 = *(undefined4 *)(iVar8 + 0x30);
        uVar5 = *(undefined4 *)(iVar8 + 0x34);
        uVar7 = *(undefined4 *)(iVar8 + 0x38);
        *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(iVar8 + 0x2c);
        *(undefined4 *)(iVar4 + 0x74) = uVar9;
        *(undefined4 *)(iVar4 + 0x78) = uVar5;
        *(undefined4 *)(iVar4 + 0x7c) = uVar7;
        uVar9 = *(undefined4 *)(iVar8 + 0x40);
        uVar5 = *(undefined4 *)(iVar8 + 0x44);
        uVar7 = *(undefined4 *)(iVar8 + 0x48);
        *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar8 + 0x3c);
        *(undefined4 *)(iVar4 + 0x84) = uVar9;
        *(undefined4 *)(iVar4 + 0x88) = uVar5;
        *(undefined4 *)(iVar4 + 0x8c) = uVar7;
        uVar9 = *(undefined4 *)(iVar8 + 0x50);
        uVar5 = *(undefined4 *)(iVar8 + 0x54);
        *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(iVar8 + 0x4c);
        *(undefined4 *)(iVar4 + 0x94) = uVar9;
        *(undefined4 *)(iVar4 + 0x98) = uVar5;
        piVar6 = (int *)(*(int *)(param_1 + 0x60) + 4);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar8 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar8 + 1;
        if ((iVar8 + 1 < 2) && (DAT_c08347eb == '\0')) {
          DAT_c08347eb = '\x01';
          warn_slowpath_null("include/linux/kref.h",0x2e);
        }
        *(int *)(param_2 + 0x138) = iVar4;
        *(int *)(iVar4 + 0x138) = param_2;
        tty_port_init(iVar2);
        tty_port_init(iVar3);
        tty_buffer_set_limit(iVar2,0x2000);
        tty_buffer_set_limit(iVar3,0x2000);
        *(int *)(iVar4 + 400) = iVar2;
        *(int *)(param_2 + 400) = iVar3;
        *(int *)(*(int *)(iVar4 + 400) + 0x50) = iVar4;
        tty_buffer_set_lock_subclass(*(undefined4 *)(iVar4 + 400));
        piVar6 = (int *)(param_1 + 4);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + 1;
        if ((iVar2 + 1 < 2) && (DAT_c08347eb == '\0')) {
          DAT_c08347eb = '\x01';
          warn_slowpath_null("include/linux/kref.h",0x2e);
        }
        *(int *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + 1;
        *(int *)(iVar4 + 0x118) = *(int *)(iVar4 + 0x118) + 1;
        return 0;
      }
      module_put(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0xc));
    }
    kfree(iVar2);
    kfree(iVar3);
    uVar9 = 0xfffffff4;
  }
  else {
    uVar9 = 0xfffffffb;
  }
  return uVar9;
}
