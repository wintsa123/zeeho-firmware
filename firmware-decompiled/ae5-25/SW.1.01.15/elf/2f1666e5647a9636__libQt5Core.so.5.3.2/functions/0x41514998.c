// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：hasTransitions
// 地址：0x41514998
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::hasTransitions() const */

void __thiscall QTimeZone::hasTransitions(QTimeZone *this)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x415149ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x3c))();
  return;
}
