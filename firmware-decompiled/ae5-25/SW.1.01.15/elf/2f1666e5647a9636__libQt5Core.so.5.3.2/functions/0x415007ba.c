// 功能：实现 toString：处理相关业务逻辑；调用 QLocale::toString、FUN_414ff458、FUN_414fd468、QVariant::QVariant、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toString
// 地址：0x415007ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toString(QDate const&, QLocale::FormatType) const */

QDate * QLocale::toString(QDate *param_1,QString *param_2,QDate *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  uVar4 = *(int *)(param_3 + 4) + 0xb6 + (uint)(0x611006e0 < *(uint *)param_3);
  bVar7 = uVar4 < 0x16e;
  if (uVar4 == 0x16d) {
    bVar7 = *(uint *)param_3 + 0x9eeff91f < 0x3e147974;
  }
  if (bVar7) {
    iVar5 = **(int **)param_2;
    iVar1 = FUN_414ff458();
    if (iVar5 == iVar1) {
      piVar2 = (int *)FUN_414fd468();
      if (param_4 == 0) {
        uVar3 = 0xe;
      }
      else {
        uVar3 = 0xf;
      }
      pcVar6 = *(code **)(*piVar2 + 8);
      ::QVariant::QVariant(aQStack_38,param_3);
      (*pcVar6)(aQStack_48,piVar2,uVar3,aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      iVar1 = ::QVariant::isNull(aQStack_48);
      if (iVar1 == 0) {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    dateFormat(aQStack_38,param_2,param_4);
    toString(param_1,param_2);
    FUN_414d7bdc(aQStack_38);
  }
  else {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  return param_1;
}
