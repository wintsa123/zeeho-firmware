// 功能：prandom 定期重播种定时器回调：读取随机种子并重置所有状态，然后重设定时器
// 名称：__prandom_timer
// 地址：0xc0536ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __prandom_timer(void)

{
  uint uVar1;
  int iVar2;
  undefined4 auStack_c [2];

  get_random_bytes(auStack_c);
  prandom_seed(auStack_c[0]);
  uVar1 = prandom_u32_state(&DAT_c081d0f4);
  iVar2 = __msecs_to_jiffies(((int)((ulonglong)uVar1 * 0x28 >> 0x20) + 0x28) * 1000,1000,
                             (int)((ulonglong)uVar1 * 0x28));
  DAT_c081d0e4 = iVar2 + -30000;
  add_timer();
  return;
}
