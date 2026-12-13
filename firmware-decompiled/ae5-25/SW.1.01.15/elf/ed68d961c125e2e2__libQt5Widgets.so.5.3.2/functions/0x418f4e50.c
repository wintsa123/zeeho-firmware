// 功能：QSplitter：设置 StretchFactor。
// 名称：setStretchFactor
// 地址：0x418f4e50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setStretchFactor(int, int) */

void __thiscall QSplitter::setStretchFactor(QSplitter *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QWidget *this_00;
  int local_14;

  if (-1 < param_1) {
    iVar3 = *(int *)(this + 4);
    local_14 = param_1;
    iVar1 = FUN_418f60aa(iVar3 + 300);
    if (param_1 < iVar1) {
      piVar2 = (int *)FUN_418f609a(iVar3 + 300,param_1);
      this_00 = *(QWidget **)(*piVar2 + 0x18);
      local_14 = QWidget::sizePolicy(this_00);
      FUN_418f606e(&local_14,param_2);
      FUN_418f6076(&local_14,param_2);
      QWidget::setSizePolicy(this_00,local_14);
    }
  }
  return;
}
