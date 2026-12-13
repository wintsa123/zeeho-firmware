// 功能：AudioControl：设置 FadeBalance。
// 名称：setFadeBalance
// 地址：0x454e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setFadeBalance(int, int) */

void __thiscall AudioControl::setFadeBalance(AudioControl *this,int param_1,int param_2)

{
  (*(code *)&LAB_0003012c)(*(undefined4 *)(this + 8),param_1,-param_2);
  return;
}
