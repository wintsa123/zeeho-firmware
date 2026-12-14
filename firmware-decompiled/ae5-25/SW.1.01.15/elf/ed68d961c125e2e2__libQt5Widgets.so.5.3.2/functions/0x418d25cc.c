// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cf91e、FUN_418c1bce、QStyleOptionComboBox::QStyleOptionComboBox、QStyleOption::init、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d25cc
// 地址：0x418d25cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d25cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  QWidget *this;
  QStyleOptionComboBox aQStack_78 [48];
  undefined4 local_48;
  undefined1 local_40;

  iVar1 = FUN_418cf91e();
  if (iVar1 == 0) {
    uVar2 = FUN_418c1bce(param_1);
  }
  else {
    this = *(QWidget **)(param_1 + 4);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_78);
    QStyleOption::init((QStyleOption *)aQStack_78,this);
    local_40 = 1;
    local_48 = 0xffffffff;
    piVar3 = (int *)QWidget::style(this);
    uVar2 = (**(code **)(*piVar3 + 0x68))(piVar3,1,aQStack_78,param_2,this);
    *(undefined4 *)(param_1 + 0x1a0) = uVar2;
    FUN_418b51e2(aQStack_78);
  }
  return uVar2;
}
