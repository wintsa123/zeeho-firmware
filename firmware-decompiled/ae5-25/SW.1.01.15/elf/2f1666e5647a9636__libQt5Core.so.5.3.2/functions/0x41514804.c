// 功能：实现 displayName：处理相关业务逻辑；调用 QTimeZone::displayName、isValid、QDateTime::toMSecsSinceEpoch，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：displayName
// 地址：0x41514804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::displayName(QDateTime const&, QTimeZone::NameType, QLocale const&) const */

undefined4 *
QTimeZone::displayName
          (undefined4 *param_1,QTimeZone *param_2,QDateTime *param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined8 uVar4;

  iVar1 = isValid(param_2);
  if (iVar1 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    piVar2 = *(int **)param_2;
    pcVar3 = *(code **)(*piVar2 + 0x14);
    uVar4 = QDateTime::toMSecsSinceEpoch(param_3);
    (*pcVar3)(param_1,piVar2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_4,param_5);
  }
  return param_1;
}
