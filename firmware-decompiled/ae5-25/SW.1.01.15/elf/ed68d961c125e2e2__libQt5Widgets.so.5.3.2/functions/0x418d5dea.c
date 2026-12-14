// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDockWidget::setFloating，读写参数对象字段。
// 名称：FUN_418d5dea
// 地址：0x418d5dea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5dea(int param_1)

{
  QDockWidget::setFloating
            (*(QDockWidget **)(param_1 + 4),
             (bool)((byte)*(undefined4 *)(*(int *)(*(QDockWidget **)(param_1 + 4) + 0x14) + 8) & 1 ^
                   1));
  return;
}
