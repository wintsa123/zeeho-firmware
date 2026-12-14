// 功能：实现 horizontalSpacing：处理相关业务逻辑；调用 QGridLayout::horizontalSpacing、QWidget::style、QLayout::spacing，根据条件分支处理，返回处理结果。
// 名称：horizontalSpacing
// 地址：0x4187aba4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::horizontalSpacing() const */

int __thiscall QGridLayout::horizontalSpacing(QGridLayout *this)

{
  int *piVar1;
  int iVar2;
  QLayout *this_00;

  if (-1 < *(int *)(*(int *)(this + 4) + 0xac)) {
    return *(int *)(*(int *)(this + 4) + 0xac);
  }
  this_00 = *(QLayout **)(*(int *)(this + 4) + 8);
  if (this_00 == (QLayout *)0x0) {
    return -1;
  }
  if ((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0x10) << 0x1f) < 0) {
    piVar1 = (int *)QWidget::style((QWidget *)this_00);
                    /* WARNING: Could not recover jumptable at 0x4187e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x52,0,this_00);
    return iVar2;
  }
  iVar2 = QLayout::spacing(this_00);
  return iVar2;
}
