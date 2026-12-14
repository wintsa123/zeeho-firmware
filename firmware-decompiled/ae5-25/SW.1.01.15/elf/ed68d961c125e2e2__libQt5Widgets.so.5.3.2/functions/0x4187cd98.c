// 功能：实现 spacing：处理相关业务逻辑；调用 QLayout::spacing、QMetaObject::cast、QBoxLayout::spacing、QGridLayout::horizontalSpacing、QGridLayout::verticalSpacing，根据条件分支处理，返回处理结果。
// 名称：spacing
// 地址：0x4187cd98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::spacing() const */

int __thiscall QLayout::spacing(QLayout *this)

{
  int iVar1;
  int iVar2;
  QBoxLayout *this_00;
  QGridLayout *this_01;
  QFormLayout *this_02;
  int *piVar3;
  QLayout *this_03;

  this_00 = (QBoxLayout *)QMetaObject::cast((QObject *)&QBoxLayout::staticMetaObject);
  if (this_00 != (QBoxLayout *)0x0) {
    iVar1 = QBoxLayout::spacing(this_00);
    return iVar1;
  }
  this_01 = (QGridLayout *)QMetaObject::cast((QObject *)&QGridLayout::staticMetaObject);
  if (this_01 != (QGridLayout *)0x0) {
    iVar2 = QGridLayout::horizontalSpacing(this_01);
    iVar1 = QGridLayout::verticalSpacing(this_01);
    if (iVar1 != iVar2) {
      iVar2 = -1;
    }
    return iVar2;
  }
  this_02 = (QFormLayout *)QMetaObject::cast((QObject *)&QFormLayout::staticMetaObject);
  if (this_02 != (QFormLayout *)0x0) {
    iVar2 = QFormLayout::horizontalSpacing(this_02);
    iVar1 = QFormLayout::verticalSpacing(this_02);
    if (iVar1 != iVar2) {
      iVar2 = -1;
    }
    return iVar2;
  }
  if (-1 < *(int *)(*(int *)(this + 4) + 0x40)) {
    return *(int *)(*(int *)(this + 4) + 0x40);
  }
  this_03 = *(QLayout **)(*(int *)(this + 4) + 8);
  if (this_03 == (QLayout *)0x0) {
    return -1;
  }
  if ((int)((uint)*(byte *)(*(int *)(this_03 + 4) + 0x10) << 0x1f) < 0) {
    piVar3 = (int *)QWidget::style((QWidget *)this_03);
                    /* WARNING: Could not recover jumptable at 0x4187e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*piVar3 + 0x70))(piVar3,0x52,0,this_03);
    return iVar1;
  }
  iVar1 = spacing(this_03);
  return iVar1;
}
