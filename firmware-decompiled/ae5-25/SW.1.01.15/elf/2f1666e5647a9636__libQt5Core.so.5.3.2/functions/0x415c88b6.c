// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：parentState
// 地址：0x415c88b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::parentState() const */

undefined4 __thiscall QAbstractState::parentState(QAbstractState *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(QObject **)(iVar2 + 0x44) != *(QObject **)(iVar2 + 8)) {
    uVar1 = QMetaObject::cast((QMetaObject *)&QState::staticMetaObject,*(QObject **)(iVar2 + 8));
    *(undefined4 *)(iVar2 + 0x44) = uVar1;
  }
  return *(undefined4 *)(iVar2 + 0x44);
}
