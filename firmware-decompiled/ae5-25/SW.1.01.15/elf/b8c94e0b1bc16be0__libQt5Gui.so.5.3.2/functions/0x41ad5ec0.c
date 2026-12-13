// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::indexOfEnumerator 的调用。
// 名称：qAccessibleEventString
// 地址：0x41ad5ec0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qAccessibleEventString(QAccessible::Event) */

void qAccessibleEventString(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  DataMemoryBarrier(0x1b);
  uStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (((DAT_41bfa70c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41bfa70c), iVar1 != 0)) {
    DAT_41bfa710 = QMetaObject::indexOfEnumerator(QAccessible::staticMetaObject);
    __cxa_guard_release(&DAT_41bfa70c);
  }
  QMetaObject::enumerator((int)&uStack_20);
  QMetaEnum::valueToKey((int)&uStack_20);
  return;
}
