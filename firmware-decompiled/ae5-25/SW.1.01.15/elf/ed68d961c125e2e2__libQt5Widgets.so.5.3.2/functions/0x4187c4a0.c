// 功能：QGridLayout：添加 Widget。
// 名称：addWidget
// 地址：0x4187c4a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::addWidget(QWidget*, int, int, int, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGridLayout::addWidget
          (QGridLayout *this,QWidget *param_1,int param_2,int param_3,int param_4,int param_5,
          undefined4 param_7)

{
  undefined4 *puVar1;
  QLayoutItem *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(this + 4);
  if ((param_1 == (QWidget *)0x0) && (iVar3 = FUN_4187a9c2(), iVar3 == 0)) {
    return;
  }
  if (param_4 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = param_4 + param_2 + -1;
  }
  if (param_5 < 0) {
    iVar4 = -1;
  }
  else {
    iVar4 = param_5 + param_3 + -1;
  }
  QLayout::addChildWidget((QLayout *)this,param_1);
  puVar1 = operator_new(0x14);
  pQVar2 = (QLayoutItem *)QLayoutPrivate::createWidgetItem((QLayout *)this,param_1);
  *puVar1 = pQVar2;
  QLayoutItem::setAlignment(pQVar2,param_7);
  FUN_4187c218(uVar5,puVar1,param_2,iVar3,param_3,iVar4);
                    /* WARNING: Could not recover jumptable at 0x4187c514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
