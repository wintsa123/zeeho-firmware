// 功能：实现 hasTransitions：检查条件或比较数据并返回判断结果；调用 QTimeZone::hasTransitions、isValid，根据条件分支处理，返回处理结果。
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
