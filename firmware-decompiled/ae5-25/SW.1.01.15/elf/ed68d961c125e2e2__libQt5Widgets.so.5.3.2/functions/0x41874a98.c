// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418739be、QWidget::isVisible，根据条件分支处理，返回处理结果。
// 名称：FUN_41874a98
// 地址：0x41874a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41874a98(QWidget *param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  if (((param_1 == (QWidget *)0x0) || (param_2 == 0)) ||
     (iVar2 = FUN_418739be(param_1,0xb), iVar2 == 0)) {
    bVar1 = 1;
  }
  else {
    bVar1 = QWidget::isVisible(param_1);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
