// 功能：功能未能确认；可见将 0 写入 DAT_41a3a5f0 的操作。
// 名称：FUN_418b4e78
// 地址：0x418b4e78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b4e78(char *param_1)

{
  if (*param_1 != '\0') {
    DAT_41a3a5f0 = 0;
  }
  return;
}
