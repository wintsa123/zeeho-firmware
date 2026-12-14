// 功能：以指定 cred 向 pid 发送信号：校验信号号与权限（比较 uid/euid），锁定 sighand 后调用 __send_signal_constprop_0。
// 名称：kill_pid_info_as_cred
// 地址：0xc0426110
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kill_pid_info_as_cred(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1c [8];

  if (0x40 < param_1) {
    return 0xffffffea;
  }
  iVar1 = pid_task(param_3,0);
  if (iVar1 != 0) {
    if ((param_2 == 0) || ((2 < param_2 && (*(int *)(param_2 + 8) < 1)))) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x304) + 0xc);
      if ((*(int *)(param_4 + 0x14) != iVar2) &&
         ((iVar4 = *(int *)(*(int *)(iVar1 + 0x304) + 4), *(int *)(param_4 + 0x14) != iVar4 &&
          (iVar4 != *(int *)(param_4 + 4) && iVar2 != *(int *)(param_4 + 4))))) {
        return 0xffffffff;
      }
    }
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = __lock_task_sighand(iVar1,auStack_1c);
    if (iVar2 != 0) {
      uVar3 = __send_signal_constprop_0(param_1,param_2,iVar1,1);
      return uVar3;
    }
  }
  return 0xfffffffd;
}
