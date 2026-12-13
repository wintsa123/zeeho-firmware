// 功能：功能未能确认；可见对 quit、QObject::event 的调用。
// 名称：event
// 地址：0x4159949c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::event(QEvent*) */

undefined4 __thiscall QEventLoop::event(QEventLoop *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x14) {
    quit(this);
    return 1;
  }
  uVar1 = QObject::event((QObject *)this,param_1);
  return uVar1;
}
