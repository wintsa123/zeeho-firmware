// 功能：功能未能确认；撤销已登记的音频活动项，若该项正是当前选择则同步清空选择。调用方含 0x8040930。
// 名称：FUN_0803000c
// 地址：0x803000c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803000c(uint param_1)

{
  if ((*(char *)(param_1 + 0x20006ca8) == '\x01') &&
     (*(undefined1 *)(param_1 + 0x20006ca8) = 0, DAT_20006c7a == param_1)) {
    DAT_20006c7a = 0;
  }
  return;
}
