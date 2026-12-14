// 功能：实现 toCurrencyString：处理相关业务逻辑；调用 QLocale::toCurrencyString、FUN_414ff458、QVariant::QVariant、FUN_414d5462、QVariant::~QVariant，操作全局量 UNK_415e74a0，根据条件分支处理，读写参数对象字段。
// 名称：toCurrencyString
// 地址：0x41500d94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toCurrencyString(double, QString const&) const */

QLocale * __thiscall QLocale::toCurrencyString(QLocale *this,double param_1,QString *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_r2;
  int iVar4;
  uint uVar5;
  char cVar6;
  code *pcVar7;
  QLocale aQStack_6c [4];
  undefined1 *local_68 [4];
  undefined1 *local_58 [4];
  QVariant aQStack_48 [16];
  undefined4 local_38;

  iVar4 = **(int **)param_2;
  iVar2 = FUN_414ff458();
  if (iVar4 == iVar2) {
    ::QVariant::QVariant((QVariant *)local_58,param_1);
    ::QVariant::QVariant(aQStack_48,(QVariant *)local_58);
    local_38 = *in_r2;
    FUN_414d5462();
    ::QVariant::~QVariant((QVariant *)local_58);
    piVar3 = (int *)FUN_414fd468();
    pcVar7 = *(code **)(*piVar3 + 8);
    iVar2 = FUN_41502010();
    ::QVariant::QVariant((QVariant *)local_58,iVar2,aQStack_48,0);
    (*pcVar7)((QVariant *)local_68,piVar3,0x1d,(QVariant *)local_58);
    ::QVariant::~QVariant((QVariant *)local_58);
    iVar2 = ::QVariant::isNull((QVariant *)local_68);
    if (iVar2 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_68);
      FUN_41501ec8(aQStack_48);
      return this;
    }
    ::QVariant::~QVariant((QVariant *)local_68);
    FUN_41501ec8(aQStack_48);
  }
  iVar2 = **(int **)param_2;
  uVar5 = (uint)*(byte *)(iVar2 + 0x82);
  cVar6 = *(char *)(iVar2 + 0x83);
  if ((*(char *)(iVar2 + 0x85) != '\0') && (param_1 < 0.0)) {
    param_1 = -param_1;
    uVar5 = (uint)*(byte *)(iVar2 + 0x84);
    cVar6 = *(char *)(iVar2 + 0x85);
  }
  toString(aQStack_6c,param_1,(char)param_2,0x66);
  if ((undefined1 *)*in_r2 == QArrayData::shared_null) {
    currencySymbol((QVariant *)local_68,param_2,1);
  }
  else {
    local_68[0] = (undefined1 *)*in_r2;
    FUN_414d5462();
  }
  if (*(int *)(local_68[0] + 4) == 0) {
    currencySymbol(local_58,param_2);
    puVar1 = local_58[0];
    local_58[0] = local_68[0];
    local_68[0] = puVar1;
    FUN_414d7bdc(local_58);
  }
  FUN_414fce48(aQStack_48,&UNK_415e74a0 + uVar5 * 2,cVar6);
  QString::arg((QString *)this,(QString *)aQStack_48);
  FUN_414d7bdc(aQStack_48);
  FUN_414d7bdc((QVariant *)local_68);
  FUN_414d7bdc(aQStack_6c);
  return this;
}
