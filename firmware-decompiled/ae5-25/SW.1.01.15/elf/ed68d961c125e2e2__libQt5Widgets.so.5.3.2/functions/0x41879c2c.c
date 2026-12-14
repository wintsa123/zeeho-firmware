// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::addChildWidget、QLayoutPrivate::createWidgetItem、FUN_41879af2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41879c2c
// 地址：0x41879c2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879c2c(int param_1,undefined4 param_2,undefined4 param_3,QWidget *param_4)

{
  undefined4 uVar1;
  QLayout *this;

  if (param_4 == (QWidget *)0x0) {
    return;
  }
  this = *(QLayout **)(param_1 + 4);
  QLayout::addChildWidget(this,param_4);
  uVar1 = QLayoutPrivate::createWidgetItem(this,param_4);
  FUN_41879af2(param_1,param_2,param_3,uVar1);
  return;
}
