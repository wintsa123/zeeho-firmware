// 功能：功能未能确认；可见对 preempt_schedule_common 的调用。
// 名称：__cond_resched_lock
// 地址：0xc0434144
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __cond_resched_lock(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  uVar1 = 0;
  if (((uint *)((uint)(auStack_88 + 0x80) & 0xffffe000))[1] == 0) {
    uVar2 = *(uint *)((uint)(auStack_88 + 0x80) & 0xffffe000);
    uVar1 = (uVar2 & 3) >> 1;
    if ((int)(uVar2 << 0x1e) < 0) {
      preempt_schedule_common(uVar1);
      return 1;
    }
  }
  return uVar1;
}
