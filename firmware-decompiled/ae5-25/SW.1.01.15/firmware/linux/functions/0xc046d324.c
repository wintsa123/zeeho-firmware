// 功能：判断当前任务是否可以被写回节流：检查 PF_MEMALLOC/PF_KTHREAD 等标志与 irqs 状态。
// 名称：current_may_throttle
// 地址：0xc046d324
// 组件：Linux
// 反编译器：Ghidra 12.2

bool current_may_throttle(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 in_r3;
  int iVar3;
  undefined4 uStack_8;

  iVar3 = *(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc);
  if ((-1 < *(int *)(iVar3 + 0xc) << 0xb) || (iVar3 = *(int *)(iVar3 + 0x3a4), iVar3 == 0)) {
    return true;
  }
  pcVar2 = *(code **)(*(int *)(iVar3 + 0x30) + 0x10);
  if (pcVar2 == (code *)0x0) {
    uVar1 = **(uint **)(iVar3 + 0x80) & 1;
  }
  else {
    uStack_8 = in_r3;
    uVar1 = (*pcVar2)(*(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x14),1);
  }
  return uVar1 != 0;
}
