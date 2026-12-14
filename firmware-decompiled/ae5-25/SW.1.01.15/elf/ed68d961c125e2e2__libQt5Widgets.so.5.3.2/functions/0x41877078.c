// 功能：实现 spacing：处理相关业务逻辑；调用 QBoxLayout::spacing、QWidget::style、QLayout::spacing，根据条件分支处理，返回处理结果。
// 名称：spacing
// 地址：0x41877078
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::spacing() const */

int __thiscall QBoxLayout::spacing(QBoxLayout *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QLayout *this_00;

  iVar3 = *(int *)(*(int *)(this + 4) + 0xb8);
  if (-1 < iVar3) {
    return iVar3;
  }
  if (*(uint *)(*(int *)(this + 4) + 0xb4) < 2) {
    uVar2 = 0x52;
  }
  else {
    uVar2 = 0x53;
  }
  this_00 = *(QLayout **)(*(int *)(this + 4) + 8);
  if (this_00 == (QLayout *)0x0) {
    return -1;
  }
  if ((int)((uint)*(byte *)(*(int *)(this_00 + 4) + 0x10) << 0x1f) < 0) {
    piVar1 = (int *)QWidget::style((QWidget *)this_00);
                    /* WARNING: Could not recover jumptable at 0x4187e406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,uVar2,0,this_00);
    return iVar3;
  }
  iVar3 = QLayout::spacing(this_00);
  return iVar3;
}
