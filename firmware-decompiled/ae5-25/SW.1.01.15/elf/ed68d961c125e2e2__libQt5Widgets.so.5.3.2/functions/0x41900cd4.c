// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolBar::setIconSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41900cd4
// 地址：0x41900cd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41900cd4(int param_1)

{
  if (*(char *)(param_1 + 0x100) == '\0') {
    QToolBar::setIconSize(*(QSize **)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x100) = 0;
  }
  return;
}
