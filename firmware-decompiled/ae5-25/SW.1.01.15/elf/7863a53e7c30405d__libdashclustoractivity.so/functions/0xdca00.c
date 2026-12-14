// 功能：StateInputMid::DownOpt：中间位输入状态的下键处理；取数字选择控件首项，将数字字段+0x54 加 9 后对 10 取模并重绘。
// 名称：DownOpt
// 地址：0xdca00
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::DownOpt() */

void __thiscall StateInputMid::DownOpt(StateInputMid *this)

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
