// 功能：QTimer：设置 Interval。
// 名称：setInterval
// 地址：0x415b03b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::setInterval(int) */

void __thiscall QTimer::setInterval(QTimer *this,int param_1)

{
  undefined4 uVar1;

  *(int *)(this + 0xc) = param_1;
  if (*(int *)(this + 8) != -1) {
    QObject::killTimer((QObject *)this,*(int *)(this + 8));
    uVar1 = QObject::startTimer((QObject *)this,param_1,((byte)this[0x14] & 0xf) >> 2);
    *(undefined4 *)(this + 8) = uVar1;
  }
  return;
}
