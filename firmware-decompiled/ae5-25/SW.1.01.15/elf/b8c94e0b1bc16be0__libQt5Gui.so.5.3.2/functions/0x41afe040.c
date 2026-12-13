// 功能：QMovie：设置 速度。
// 名称：setSpeed
// 地址：0x41afe040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setSpeed(int) */

void __thiscall QMovie::setSpeed(QMovie *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
