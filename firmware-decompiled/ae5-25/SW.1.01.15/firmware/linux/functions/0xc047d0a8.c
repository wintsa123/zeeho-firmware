// 功能：功能未能确认；可见对 can_do_mlock_part_0 的调用。
// 名称：can_do_mlock
// 地址：0xc047d0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 can_do_mlock(void)

{
  undefined4 uVar1;
  undefined1 uStack00000000;

  if (*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x338) + 0x220) == 0)
  {
    uVar1 = can_do_mlock_part_0();
    return uVar1;
  }
  return 1;
}
