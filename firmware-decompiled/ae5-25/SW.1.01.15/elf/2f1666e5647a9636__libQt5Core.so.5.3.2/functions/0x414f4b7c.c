// 功能：功能未能确认；可见对 currentTime 的调用。
// 名称：start
// 地址：0x414f4b7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::start() */

void __thiscall QTime::start(QTime *this)

{
  undefined4 uVar1;

  uVar1 = currentTime();
  *(undefined4 *)this = uVar1;
  return;
}
