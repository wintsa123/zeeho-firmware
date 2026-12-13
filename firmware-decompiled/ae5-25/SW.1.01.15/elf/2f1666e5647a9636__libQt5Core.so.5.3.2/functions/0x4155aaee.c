// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：processChannelMode
// 地址：0x4155aaee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::processChannelMode() const */

undefined4 __thiscall QProcess::processChannelMode(QProcess *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x84);
}
