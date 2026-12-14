// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolBar::setToolButtonStyle，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419008cc
// 地址：0x419008cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419008cc(int param_1)

{
  if (*(char *)(param_1 + 0x101) == '\0') {
    QToolBar::setToolButtonStyle(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x101) = 0;
  }
  return;
}
