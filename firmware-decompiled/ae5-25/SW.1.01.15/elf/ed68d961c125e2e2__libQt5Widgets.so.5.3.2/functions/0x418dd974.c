// 功能：QFrame：设置 MidLineWidth。
// 名称：setMidLineWidth
// 地址：0x418dd974
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::setMidLineWidth(int) */

void __thiscall QFrame::setMidLineWidth(QFrame *this,int param_1)

{
  if (*(short *)(*(int *)(this + 4) + 0x116) == (short)param_1) {
    return;
  }
  *(short *)(*(int *)(this + 4) + 0x116) = (short)param_1;
  FUN_418dd8b2();
  return;
}
