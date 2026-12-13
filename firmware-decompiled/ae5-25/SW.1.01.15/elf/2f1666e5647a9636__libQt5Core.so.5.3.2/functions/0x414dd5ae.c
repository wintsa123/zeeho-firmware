// 功能：功能未能确认；可见对 QElapsedTimer::isValid、QElapsedTimer::elapsed 的调用。
// 名称：FUN_414dd5ae
// 地址：0x414dd5ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414dd5ae(int param_1,int param_2,QString *param_3)

{
  int iVar1;
  QElapsedTimer *this;
  undefined8 uVar2;

  if (*(int *)(param_1 + 0x14) < param_2) {
    this = (QElapsedTimer *)(param_1 + 0x28);
    *(int *)(param_1 + 0x14) = param_2;
    QString::operator=((QString *)(param_1 + 100),param_3);
    iVar1 = QElapsedTimer::isValid(this);
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x1c))) ||
       (uVar2 = QElapsedTimer::elapsed(this),
       (int)(uint)((uint)uVar2 < 0x28) <= (int)((ulonglong)uVar2 >> 0x20))) {
      QElapsedTimer::start(this);
      return 1;
    }
  }
  return 0;
}
