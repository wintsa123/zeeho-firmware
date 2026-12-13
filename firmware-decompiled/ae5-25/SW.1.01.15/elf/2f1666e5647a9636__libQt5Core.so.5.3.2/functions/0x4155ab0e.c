// 功能：QProcess：设置 InputChannelMode。
// 名称：setInputChannelMode
// 地址：0x4155ab0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setInputChannelMode(QProcess::InputChannelMode) */

void __thiscall QProcess::setInputChannelMode(QProcess *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x88) = param_2;
  return;
}
