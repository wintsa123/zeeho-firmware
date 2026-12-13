// 功能：功能未能确认；可见对 isoOffsetFormat 的调用。
// 名称：displayName
// 地址：0x41516828
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::displayName(long long, QTimeZone::NameType, QLocale const&) const */

QTimeZonePrivate *
QTimeZonePrivate::displayName
          (QTimeZonePrivate *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  int iVar1;

  if (param_5 == 3) {
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
    isoOffsetFormat(param_1,iVar1);
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    (**(code **)(*param_2 + 0x18))(param_1,param_2,iVar1 != 0,param_5,param_6);
  }
  return param_1;
}
