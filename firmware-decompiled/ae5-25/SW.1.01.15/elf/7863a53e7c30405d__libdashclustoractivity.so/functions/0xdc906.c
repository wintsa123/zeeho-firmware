// 功能：功能未能确认；可见对 __aeabi_idivmod、QWidget::update 的调用。
// 名称：DownOpt
// 地址：0xdc906
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::DownOpt() */

void __thiscall StateInputFirst::DownOpt(StateInputFirst *this)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  piVar1 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
  iVar2 = *piVar1;
  __aeabi_idivmod(*(int *)(iVar2 + 0x54) + 9,10);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r1;
  QWidget::update();
  return;
}
