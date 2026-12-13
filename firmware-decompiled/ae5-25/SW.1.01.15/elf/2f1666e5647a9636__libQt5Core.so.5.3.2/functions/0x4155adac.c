// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x160) 的值。
// 名称：exitStatus
// 地址：0x4155adac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::exitStatus() const */

undefined4 __thiscall QProcess::exitStatus(QProcess *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x160);
}
