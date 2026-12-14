// 功能：退出 context tracking 的内部实现：若状态变化且从用户态退出，则调用 vtime_account_user 统计用户态时间，更新 per-cpu 状态与嵌套计数。
// 名称：__context_tracking_exit.part.0
// 地址：0xc0460754
// 组件：Linux
// 反编译器：Ghidra 12.2

void __context_tracking_exit_part_0(int param_1)

{
  byte bVar1;
  undefined1 auStack_88 [128];

  if (DAT_c0818754 != param_1) {
    DAT_c0818750 = DAT_c0818750 + -1;
    return;
  }
  if (DAT_c0818754 == 1) {
    bVar1 = DAT_c081874c & 1;
  }
  else {
    bVar1 = 0;
  }
  if (bVar1 != 0) {
    vtime_account_user(*(undefined4 *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc));
  }
  DAT_c0818754 = 0;
  DAT_c0818750 = DAT_c0818750 + -1;
  return;
}
