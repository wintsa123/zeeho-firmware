// 功能：功能未能确认；按输入编号登记音频活动项并更新当前选中编号，重复登记时保留已有记录。调用方含 0x8040930。
// 名称：FUN_0802ffe4
// 地址：0x802ffe4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802ffe4(int param_1)

{
  if (DAT_20006c7a == '\0') {
    DAT_20006c7a = (char)param_1;
  }
  if (*(char *)(param_1 + 0x20006ca8) == '\0') {
    *(undefined1 *)(param_1 + 0x20006ca8) = 1;
    DAT_20006c7a = (char)param_1;
  }
  return;
}
