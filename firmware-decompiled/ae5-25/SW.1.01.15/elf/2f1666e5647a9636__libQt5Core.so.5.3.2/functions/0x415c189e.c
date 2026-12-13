// 功能：QStateMachine：清除 Error。
// 名称：clearError
// 地址：0x415c189e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::clearError() */

void __thiscall QStateMachine::clearError(QStateMachine *this)

{
  int iVar1;
  undefined1 *local_c;

  iVar1 = *(int *)(this + 4);
  local_c = *(undefined1 **)(iVar1 + 0x94);
  if (local_c != QArrayData::shared_null) {
    *(undefined1 **)(iVar1 + 0x94) = QArrayData::shared_null;
    FUN_414d7bdc(&local_c);
  }
  *(undefined4 *)(iVar1 + 0x8c) = 0;
  return;
}
