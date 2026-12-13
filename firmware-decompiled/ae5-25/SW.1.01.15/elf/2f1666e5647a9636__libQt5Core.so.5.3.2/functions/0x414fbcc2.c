// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：invalidate
// 地址：0x414fbcc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::invalidate() */

void __thiscall QElapsedTimer::invalidate(QElapsedTimer *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0x80000000;
  return;
}
