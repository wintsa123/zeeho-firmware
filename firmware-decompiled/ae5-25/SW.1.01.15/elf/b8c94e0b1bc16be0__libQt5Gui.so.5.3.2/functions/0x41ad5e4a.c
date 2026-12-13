// 功能：功能未能确认；可见对 DataMemoryBarrier、QMetaObject::indexOfEnumerator 的调用。
// 名称：qAccessibleRoleString
// 地址：0x41ad5e4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qAccessibleRoleString(QAccessible::Role) */

void qAccessibleRoleString(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  DataMemoryBarrier(0x1b);
  iStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (((DAT_41bfa704 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41bfa704), iVar1 != 0)) {
    DAT_41bfa708 = QMetaObject::indexOfEnumerator(QAccessible::staticMetaObject);
    __cxa_guard_release(&DAT_41bfa704);
  }
  QMetaObject::enumerator((int)&iStack_20);
  QMetaEnum::valueToKey((int)&iStack_20);
  return;
}
