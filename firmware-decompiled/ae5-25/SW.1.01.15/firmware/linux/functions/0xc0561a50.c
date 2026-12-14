// 功能：释放虚拟控制台：通知注销事件、移除 vcs sysfs 设备、释放 PID/模块引用并清空 vc_cons 槽位。
// 名称：vc_deallocate
// 地址：0xc0561a50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vc_deallocate(uint param_1)

{
  int iVar1;
  int aiStack_18 [2];

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x3ef);
  }
  if (param_1 < 0x3f) {
    iVar1 = *(int *)(&DAT_c0848738 + param_1 * 0x14);
    if (iVar1 != 0) {
      aiStack_18[0] = iVar1;
      atomic_notifier_call_chain(0xc0848c24,2,aiStack_18);
      vcs_remove_sysfs(param_1);
      (**(code **)(*(int *)(iVar1 + 0xd0) + 0xc))(iVar1);
      put_pid(*(undefined4 *)(iVar1 + 0x168));
      module_put(**(undefined4 **)(iVar1 + 0xd0));
      kfree(*(undefined4 *)(iVar1 + 0xd4));
      *(undefined4 *)(&DAT_c0848738 + param_1 * 0x14) = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
