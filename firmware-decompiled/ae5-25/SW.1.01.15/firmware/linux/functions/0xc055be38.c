// 功能：VT notifier 回调：只在 VT_EVENT_SWITCH 时比较切换目标与文件所属 VC，匹配则清除就绪标志、唤醒 poll 等待队列并发送 SIGIO。
// 名称：vcs_notifier
// 地址：0xc055be38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vcs_notifier(int param_1,int param_2,int *param_3)

{
  uint uVar1;

  if (param_2 != 4) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = _DAT_c084861c;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - 1;
  }
  if (*(ushort *)(*param_3 + 0xa8) == uVar1) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    __wake_up(param_1 + 0x14,1);
    kill_fasync(param_1 + 0x1c,0x1d,0x20001);
    return 1;
  }
  return 0;
}
