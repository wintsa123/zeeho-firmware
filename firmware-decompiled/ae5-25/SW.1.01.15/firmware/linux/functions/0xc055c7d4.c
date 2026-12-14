// 功能：键盘启动处理：在自旋锁保护下增加 LED 锁计数，若全局 LED 状态有效则调用 kbd_update_leds_helper 把 LED 同步到设备。
// 名称：kbd_start
// 地址：0xc055c7d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kbd_start(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(0xc081dc34);
  do {
    ExclusiveAccess(0xc081dc34);
    iVar2 = DAT_c081dc34 + 1;
    bVar1 = (bool)hasExclusiveAccess(0xc081dc34);
  } while (!bVar1);
  DAT_c081dc34 = iVar2;
  if (DAT_c081dc28 + 1 != 0) {
    kbd_update_leds_helper(param_1,&DAT_c081dc28,0,DAT_c081dc28 + 1,param_4);
  }
  HintPreloadData(0xc081dc34);
  do {
    ExclusiveAccess(0xc081dc34);
    bVar1 = (bool)hasExclusiveAccess(0xc081dc34);
  } while (!bVar1);
  DAT_c081dc34 = DAT_c081dc34 + -1;
  return;
}
