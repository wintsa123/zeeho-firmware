// 功能：功能未能确认；可见对 timerqueue_del、hrtimer_force_reprogram 的调用。
// 名称：__remove_hrtimer
// 地址：0xc0444ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __remove_hrtimer(int param_1,int *param_2,undefined1 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint extraout_r2;
  uint uVar3;
  int iVar4;

  bVar1 = *(byte *)(param_1 + 0x28);
  iVar4 = *param_2;
  *(undefined1 *)(param_1 + 0x28) = param_3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar2 = timerqueue_del(param_2 + 3,param_1);
    uVar3 = extraout_r2;
    if (iVar2 == 0) {
      uVar3 = 1 << (param_2[1] & 0xffU);
      *(uint *)(iVar4 + 0xc) = *(uint *)(iVar4 + 0xc) & ~uVar3;
    }
    if ((param_4 != 0) && (*(int *)(iVar4 + 0x20) == param_1)) {
      hrtimer_force_reprogram(iVar4,1,uVar3,param_4);
      return;
    }
  }
  return;
}
