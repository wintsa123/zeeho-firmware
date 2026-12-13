// 功能：功能未能确认；可见对 disableIRQinterrupts、posix_timer_event 的调用。
// 名称：posix_timer_fn
// 地址：0xc0446164
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_timer_fn(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  uint uStack_28;
  int iStack_24;

  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x34) != 0 || *(int *)(param_1 + 0x30) != 0) {
    *(int *)(param_1 + -0x18) = *(int *)(param_1 + -0x18) + 1;
  }
  iVar1 = posix_timer_event(param_1 + -0x40);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x34) == 0 && *(int *)(param_1 + 0x30) == 0) {
      uVar2 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x24) + 0x14))(&uStack_28);
      bVar3 = *(uint *)(param_1 + 0x30) < 10000000;
      if (*(int *)(param_1 + 0x34) < (int)(uint)bVar3) {
        bVar4 = 0xff67697f < uStack_28;
        uStack_28 = uStack_28 + 10000000;
        iStack_24 = iStack_24 + (uint)bVar4;
      }
      lVar5 = hrtimer_forward(param_1,*(int *)(param_1 + 0x34) - (uint)bVar3,uStack_28,iStack_24,
                              *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
      uVar2 = 1;
      *(longlong *)(param_1 + -0x28) = lVar5 + *(longlong *)(param_1 + -0x28);
      *(int *)(param_1 + -0x18) = *(int *)(param_1 + -0x18) + 1;
    }
  }
  return uVar2;
}
