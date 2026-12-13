// 功能：QAbstractAnimation：设置 LoopCount。
// 名称：setLoopCount
// 地址：0x414d4454
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::setLoopCount(int) */

void __thiscall QAbstractAnimation::setLoopCount(QAbstractAnimation *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x50) = param_1;
  return;
}
