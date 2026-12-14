// 功能：实现 QStringList_indexOf：处理相关业务逻辑；调用 QtPrivate::QStringList_indexOf、FUN_41513156、FUN_414f55d0、QRegExp::exactMatch，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：QStringList_indexOf
// 地址：0x41512cf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_indexOf(QStringList const*, QRegExp&, int) */

uint QtPrivate::QStringList_indexOf(QStringList *param_1,QRegExp *param_2,int param_3)

{
  int iVar1;
  QString *pQVar2;

  iVar1 = FUN_41513156();
  if (param_3 < 0) {
    param_3 = param_3 + iVar1 & ~(param_3 + iVar1 >> 0x1f);
  }
  while( true ) {
    iVar1 = FUN_41513156(param_1);
    if (iVar1 <= param_3) {
      return 0xffffffff;
    }
    pQVar2 = (QString *)FUN_414f55d0(param_1,param_3);
    iVar1 = QRegExp::exactMatch(param_2,pQVar2);
    if (iVar1 != 0) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}
