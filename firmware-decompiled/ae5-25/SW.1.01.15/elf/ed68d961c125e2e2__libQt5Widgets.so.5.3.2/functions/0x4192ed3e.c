// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192ed3e
// 地址：0x4192ed3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ed3e(int param_1)

{
  int iVar1;
  bool bVar2;

  if (*(int *)(param_1 + 0x2a4) == 1) {
    iVar1 = QWidget::layoutDirection();
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
