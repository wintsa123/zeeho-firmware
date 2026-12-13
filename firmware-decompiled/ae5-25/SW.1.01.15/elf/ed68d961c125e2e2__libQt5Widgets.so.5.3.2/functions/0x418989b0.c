// 功能：功能未能确认；可见对 QEvent::QEvent、QCoreApplication::notifyInternal 的调用。
// 名称：FUN_418989b0
// 地址：0x418989b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418989b0(int *param_1)

{
  uint extraout_r3;
  undefined8 uVar1;
  undefined4 auStack_1c [2];
  uint uStack_14;

  if ((*(int *)(param_1[1] + 8) == 0) ||
     (uVar1 = (**(code **)(*param_1 + 0x40))(),
     auStack_1c[0] = (undefined4)((ulonglong)uVar1 >> 0x20), (int)uVar1 == 0)) {
    return;
  }
  uStack_14 = extraout_r3;
  QEvent::QEvent((QEvent *)auStack_1c,0xd5);
  uStack_14 = uStack_14 & 0xfff9ffff;
  if (QCoreApplication::self != (QObject *)0x0) {
    QCoreApplication::notifyInternal(QCoreApplication::self,*(QEvent **)(param_1[1] + 8));
  }
  if (-1 < (int)((uStack_14 >> 0x10) << 0x1d)) {
    QAbstractAnimation::stop();
  }
  QEvent::~QEvent((QEvent *)auStack_1c);
  return;
}
