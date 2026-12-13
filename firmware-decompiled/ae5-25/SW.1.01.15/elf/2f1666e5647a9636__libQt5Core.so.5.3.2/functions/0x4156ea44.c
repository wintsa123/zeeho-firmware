// 功能：功能未能确认；可见对 QObject::event 的调用。
// 名称：event
// 地址：0x4156ea44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::event(QEvent*) */

undefined4 __thiscall QSettings::event(QSettings *this,QEvent *param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 8) == 0x4d) {
    FUN_4156b006(*(undefined4 *)(this + 4));
    return 1;
  }
  uVar1 = QObject::event((QObject *)this,param_1);
  return uVar1;
}
