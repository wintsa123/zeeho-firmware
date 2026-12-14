// 功能：实现 toString：处理相关业务逻辑；调用 QLocale::toString、QDateTime::isValid、FUN_414ff458、FUN_414fd468、QVariant::QVariant，根据条件分支处理，返回处理结果。
// 名称：toString
// 地址：0x4150132a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QDateTime const&, QLocale::FormatType) const */

QDateTime * QLocale::toString(QDateTime *param_1,QString *param_2,QDateTime *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  iVar1 = QDateTime::isValid(param_3);
  if (iVar1 == 0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    iVar4 = **(int **)param_2;
    iVar1 = FUN_414ff458();
    if (iVar4 == iVar1) {
      piVar2 = (int *)FUN_414fd468();
      if (param_4 == 0) {
        uVar3 = 0x14;
      }
      else {
        uVar3 = 0x15;
      }
      pcVar5 = *(code **)(*piVar2 + 8);
      ::QVariant::QVariant(aQStack_38,param_3);
      (*pcVar5)(aQStack_48,piVar2,uVar3,aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      iVar1 = ::QVariant::isNull(aQStack_48);
      if (iVar1 == 0) {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    dateTimeFormat(aQStack_38,param_2,param_4);
    toString(param_1,param_2);
    FUN_414d7bdc(aQStack_38);
  }
  return param_1;
}
