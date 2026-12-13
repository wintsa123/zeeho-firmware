// 功能：QPen：设置 JoinStyle。
// 名称：setJoinStyle
// 地址：0x41b98ec4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setJoinStyle(Qt::PenJoinStyle) */

void __thiscall QPen::setJoinStyle(QPen *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x14) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x14) = param_2;
  }
  return;
}
