// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSpinBox::QStyleOptionSpinBox、QAbstractSpinBox::initStyleOption、QWidget::style、QStyleOption::~QStyleOption，读写参数对象字段，返回处理结果。
// 名称：FUN_418c1bce
// 地址：0x418c1bce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c1bce(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  QStyleOptionSpinBox *this;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  QStyleOptionSpinBox aQStack_5c [48];
  undefined4 local_2c;

  this = *(QStyleOptionSpinBox **)(param_1 + 4);
  QStyleOptionSpinBox::QStyleOptionSpinBox(aQStack_5c);
  QAbstractSpinBox::initStyleOption(this);
  local_2c = 0xffffffff;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  uVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,0,aQStack_5c,param_2,this);
  *(undefined4 *)(param_1 + 0x1a0) = uVar2;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(&local_70,piVar1,0,aQStack_5c,*(undefined4 *)(param_1 + 0x1a0),this)
  ;
  uVar2 = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)(param_1 + 0x1a4) = local_70;
  *(undefined4 *)(param_1 + 0x1a8) = uStack_6c;
  *(undefined4 *)(param_1 + 0x1ac) = uStack_68;
  *(undefined4 *)(param_1 + 0x1b0) = uStack_64;
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_5c);
  return uVar2;
}
