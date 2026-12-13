// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x15c) 的值。
// 名称：exitCode
// 地址：0x4155ada4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::exitCode() const */

undefined4 __thiscall QProcess::exitCode(QProcess *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x15c);
}
