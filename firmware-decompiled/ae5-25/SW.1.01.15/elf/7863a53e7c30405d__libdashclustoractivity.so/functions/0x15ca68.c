// 功能：CircleProgress：设置 Range。
// 名称：setRange
// 地址：0x15ca68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CircleProgress::setRange(int, int) */

void __thiscall CircleProgress::setRange(CircleProgress *this,int param_1,int param_2)

{
  if (param_1 != param_2) {
    *(int *)(this + 0x38) = param_1;
    *(int *)(this + 0x3c) = param_2;
  }
  return;
}
