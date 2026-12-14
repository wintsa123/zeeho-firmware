// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::closingDown、QWidget::isVisible、FUN_41876afe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41874a5e
// 地址：0x41874a5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41874a5e(QWidget *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = QCoreApplication::closingDown();
  if ((((iVar2 == 0) && (param_2 != 0)) && (-1 < (int)((uint)*(byte *)(param_2 + 0x51) << 0x1d))) &&
     ((*(int *)(param_2 + 0xc) != 0 && (iVar2 = QWidget::isVisible(param_1), iVar2 != 0)))) {
    bVar1 = FUN_41876afe(param_1);
    bVar1 = bVar1 ^ 1;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}
