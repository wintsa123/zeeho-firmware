// 功能：判断当前进程能否执行 mlock：若 RLIMIT_MEMLOCK 限额非 0 直接返回允许，否则调用冷路径检查是否拥有 CAP_IPC_LOCK。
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
