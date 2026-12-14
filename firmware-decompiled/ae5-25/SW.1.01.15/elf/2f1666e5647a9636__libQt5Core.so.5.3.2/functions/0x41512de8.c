// 功能：实现 QStringList_filter：处理相关业务逻辑；调用 QtPrivate::QStringList_filter、FUN_41513156、FUN_414f55d0、QString::indexOf、FUN_414dc9cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：QStringList_filter
// 地址：0x41512de8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_filter(QStringList const*, QRegExp const&) */

QtPrivate * __thiscall
QtPrivate::QStringList_filter(QtPrivate *this,QStringList *param_1,QRegExp *param_2)

{
  int iVar1;
  QString *this_00;
  undefined4 uVar2;
  int iVar3;

  *(undefined1 **)this = QListData::shared_null;
  for (iVar3 = 0; iVar1 = FUN_41513156(param_1), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    this_00 = (QString *)FUN_414f55d0(param_1,iVar3);
    iVar1 = QString::indexOf(this_00,param_2,0);
    if (iVar1 != -1) {
      uVar2 = FUN_414f55d0(param_1,iVar3);
      FUN_414dc9cc(this,uVar2);
    }
  }
  return this;
}
