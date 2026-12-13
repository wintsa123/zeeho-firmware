// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：standardTimeOffset
// 地址：0x41514908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::standardTimeOffset(QDateTime const&) const */

void __thiscall QTimeZone::standardTimeOffset(QTimeZone *this,QDateTime *param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  iVar1 = isValid(this);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)this;
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x24);
  uVar3 = QDateTime::toMSecsSinceEpoch(param_1);
                    /* WARNING: Could not recover jumptable at 0x4151492c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,UNRECOVERED_JUMPTABLE,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return;
}
