// 功能：功能未能确认；可见对 __aeabi_idivmod、QWidget::update 的调用。
// 名称：UpOpt
// 地址：0xdc8e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputFirst::UpOpt() */

void __thiscall StateInputFirst::UpOpt(StateInputFirst *this)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;

  piVar1 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
  iVar2 = *piVar1;
  __aeabi_idivmod(*(int *)(iVar2 + 0x54) + 0xb,10);
  *(undefined4 *)(iVar2 + 0x54) = extraout_r1;
  QWidget::update();
  return;
}
