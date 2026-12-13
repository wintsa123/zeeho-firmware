// 功能：将调用转交给 exit。
// 名称：quit
// 地址：0x4159916e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::quit() */

void __thiscall QEventLoop::quit(QEventLoop *this)

{
  exit(this,0);
  return;
}
