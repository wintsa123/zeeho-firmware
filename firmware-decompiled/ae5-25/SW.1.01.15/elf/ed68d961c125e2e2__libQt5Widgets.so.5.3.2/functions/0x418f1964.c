// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionSlider::QStyleOptionSlider、QScrollBar::initStyleOption、QWidget::style、QStyleOption::~QStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418f1964
// 地址：0x418f1964
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f1964(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QScrollBar *this;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  QStyleOptionSlider aQStack_88 [48];
  undefined4 local_58;

  this = *(QScrollBar **)(param_1 + 4);
  QStyleOptionSlider::QStyleOptionSlider(aQStack_88);
  QScrollBar::initStyleOption(this,aQStack_88);
  local_58 = 0xffffffff;
  piVar1 = (int *)QWidget::style((QWidget *)this);
  iVar2 = (**(code **)(*piVar1 + 0x68))(piVar1,2,aQStack_88,param_2,this);
  *(int *)(param_1 + 0x144) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  }
  else {
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))
              (&local_98,piVar1,2,aQStack_88,*(undefined4 *)(param_1 + 0x144),this);
    *(undefined4 *)(param_1 + 0x148) = local_98;
    *(undefined4 *)(param_1 + 0x14c) = uStack_94;
    *(undefined4 *)(param_1 + 0x150) = uStack_90;
    *(undefined4 *)(param_1 + 0x154) = uStack_8c;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x144);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_88);
  return uVar3;
}
