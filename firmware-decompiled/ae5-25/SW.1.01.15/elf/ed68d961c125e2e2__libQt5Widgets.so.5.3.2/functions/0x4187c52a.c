// 功能：QGridLayout：添加 Layout。
// 名称：addLayout
// 地址：0x4187c52a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::addLayout(QLayout*, int, int, int, int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGridLayout::addLayout
          (QGridLayout *this,QLayout *param_1,int param_2,undefined4 param_4_00,int param_4,
          undefined4 param_5,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = QLayout::adoptLayout((QLayout *)this,param_1);
  if (iVar1 == 0) {
    return;
  }
  puVar2 = operator_new(0x14);
  if (param_1 != (QLayout *)0x0) {
    param_1 = param_1 + 8;
  }
  *puVar2 = param_1;
  QLayoutItem::setAlignment((QLayoutItem *)param_1,param_7);
  if (param_4 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = param_4 + param_2 + -1;
  }
  FUN_4187c218(uVar3,puVar2,param_2,iVar1);
  return;
}
