// 功能：将 (DFUProgressThread)0x0 写入 this[8]。
// 名称：quit
// 地址：0x16848
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* DFUProgressThread::quit() */

void __thiscall DFUProgressThread::quit(DFUProgressThread *this)

{
  this[8] = (DFUProgressThread)0x0;
  return;
}
