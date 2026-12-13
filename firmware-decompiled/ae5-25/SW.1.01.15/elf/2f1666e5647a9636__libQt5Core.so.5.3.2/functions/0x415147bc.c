// 功能：功能未能确认；可见对 isValid 的调用。
// 名称：country
// 地址：0x415147bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::country() const */

void __thiscall QTimeZone::country(QTimeZone *this)

{
  int iVar1;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x415147d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0xc))();
  return;
}
