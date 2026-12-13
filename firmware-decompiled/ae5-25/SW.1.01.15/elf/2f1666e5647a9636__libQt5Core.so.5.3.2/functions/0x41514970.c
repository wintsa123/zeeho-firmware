// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：isDaylightTime
// 地址：0x41514970
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::isDaylightTime(QDateTime const&) const */

void __thiscall QTimeZone::isDaylightTime(QTimeZone *this,QDateTime *param_1)

{
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  iVar1 = hasDaylightTime(this);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = *(int **)this;
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x30);
  uVar3 = QDateTime::toMSecsSinceEpoch(param_1);
                    /* WARNING: Could not recover jumptable at 0x41514994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,UNRECOVERED_JUMPTABLE,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return;
}
