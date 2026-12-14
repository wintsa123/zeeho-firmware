// 功能：实现 currencySymbol：处理相关业务逻辑；调用 QLocale::currencySymbol、FUN_414ff458、FUN_414fd468、QVariant::QVariant、QVariant::~QVariant，操作全局量 DAT_415e7210、UNK_415e9fc0，根据条件分支处理，读写参数对象字段。
// 名称：currencySymbol
// 地址：0x41500970
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::currencySymbol(QLocale::CurrencySymbolFormat) const */

undefined4 * QLocale::currencySymbol(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  iVar3 = *(int *)*param_2;
  iVar1 = FUN_414ff458();
  if (iVar3 == iVar1) {
    piVar2 = (int *)FUN_414fd468();
    pcVar4 = *(code **)(*piVar2 + 8);
    ::QVariant::QVariant(aQStack_38,param_3);
    (*pcVar4)(aQStack_48,piVar2,0x1c,aQStack_38);
    ::QVariant::~QVariant(aQStack_38);
    iVar1 = ::QVariant::isNull(aQStack_48);
    if (iVar1 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_48);
      return param_1;
    }
    ::QVariant::~QVariant(aQStack_48);
  }
  if (param_3 == 1) {
    FUN_414fce48(param_1,&DAT_415e7210 + (uint)*(ushort *)(*(int *)*param_2 + 0x7a) * 2,
                 *(undefined2 *)(*(int *)*param_2 + 0x7c));
  }
  else if (param_3 == 2) {
    FUN_414fce6c(param_1,&UNK_415e9fc0 + (uint)*(ushort *)(*(int *)*param_2 + 0x7e) * 2,
                 *(undefined2 *)(*(int *)*param_2 + 0x80),0);
  }
  else if ((param_3 == 0) && (*(char *)(*(int *)*param_2 + 0x76) != '\0')) {
    FUN_414dabfa(param_1,*(int *)*param_2 + 0x76);
  }
  else {
    *param_1 = QArrayData::shared_null;
  }
  return param_1;
}
