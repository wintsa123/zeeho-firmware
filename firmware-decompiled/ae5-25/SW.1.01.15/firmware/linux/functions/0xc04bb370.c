// 功能：功能未能确认；可见对 sys_epoll_wait、arm_copy_from_user 的调用。
// 名称：sys_epoll_pwait
// 地址：0xc04bb370
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_epoll_pwait(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;

  puVar3 = auStack_30;
  if (param_5 == 0) {
    iVar1 = sys_epoll_wait();
    return iVar1;
  }
  if (param_6 == 8) {
    uVar2 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (param_5 < 0xfffffff8 && param_5 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      iVar1 = arm_copy_from_user(auStack_30,param_5,8);
      puVar3 = auStack_30 + (8 - iVar1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
        uStack_28 = *(undefined4 *)(iVar1 + 0x340);
        uStack_24 = *(undefined4 *)(iVar1 + 0x344);
        set_current_blocked(auStack_30);
        iVar1 = sys_epoll_wait(param_1,param_2,param_3,param_4);
        if (iVar1 != -4) {
          set_current_blocked(&uStack_28);
          return iVar1;
        }
        puVar4 = (uint *)((uint)auStack_30 & 0xffffe000);
        uVar2 = puVar4[3];
        *(undefined4 *)(uVar2 + 0x350) = uStack_28;
        *(undefined4 *)(uVar2 + 0x354) = uStack_24;
        disableIRQinterrupts();
        *puVar4 = *puVar4 | 0x100000;
        if ((int)(*puVar4 << 0x1f) < 0) {
          return -4;
        }
        warn_slowpath_null("include/linux/sched.h",0xae9);
        return -4;
      }
    }
    else {
      iVar1 = 8;
    }
    __memzero(puVar3,iVar1);
    iVar1 = -0xe;
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
