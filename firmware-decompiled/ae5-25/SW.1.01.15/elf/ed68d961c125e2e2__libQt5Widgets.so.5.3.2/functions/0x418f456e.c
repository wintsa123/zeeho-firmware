// 功能：QSplitter：处理 宽度。
// 名称：handleWidth
// 地址：0x418f456e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::handleWidth() const */

int __thiscall QSplitter::handleWidth(QSplitter *this)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(*(int *)(this + 4) + 0x138) < 0) {
    piVar1 = (int *)QWidget::style((QWidget *)this);
                    /* WARNING: Could not recover jumptable at 0x418f4590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x19,0,this);
    return iVar2;
  }
  return *(int *)(*(int *)(this + 4) + 0x138);
}
