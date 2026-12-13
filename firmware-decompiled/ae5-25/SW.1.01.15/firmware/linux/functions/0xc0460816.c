// 功能：功能未能确认；可见对 disableIRQinterrupts、__context_tracking_enter 的调用。
// 名称：FUN_c0460816
// 地址：0xc0460816
// 组件：Linux
// 反编译器：Ghidra 12.2

void FUN_c0460816(void)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
    disableIRQinterrupts();
    __context_tracking_enter(1);
    return;
  }
  return;
}
