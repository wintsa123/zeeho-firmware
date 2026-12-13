// 功能：功能未能确认；可见对 QProcessEnvironment::toStringList 的调用。
// 名称：environment
// 地址：0x4155b494
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::environment() const */

QProcess * __thiscall QProcess::environment(QProcess *this)

{
  QProcessEnvironment::toStringList();
  return this;
}
