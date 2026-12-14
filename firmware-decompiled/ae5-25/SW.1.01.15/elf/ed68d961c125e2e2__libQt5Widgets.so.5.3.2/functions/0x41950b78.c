// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QComboBox::currentIndex，返回处理结果。
// 名称：FUN_41950b78
// 地址：0x41950b78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41950b78(void)

{
  int iVar1;

  iVar1 = QComboBox::currentIndex();
  return iVar1 == 1;
}
