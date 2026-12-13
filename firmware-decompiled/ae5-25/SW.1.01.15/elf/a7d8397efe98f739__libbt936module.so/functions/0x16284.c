// 功能：通过过程链接表转发对 DFUProgressThread::quit 的调用。
// 名称：quit
// 地址：0x16284
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void __thiscall DFUProgressThread::quit(DFUProgressThread *this)

{
  quit(this);
  return;
}
