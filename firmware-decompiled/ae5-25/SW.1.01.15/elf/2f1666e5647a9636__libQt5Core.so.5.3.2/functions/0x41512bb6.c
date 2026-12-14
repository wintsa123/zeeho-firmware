// 功能：实现 QStringList_join：处理相关业务逻辑；调用 block、QtPrivate::QStringList_join、FUN_41513156、FUN_414f55d0、QString::reallocData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：QStringList_join
// 地址：0x41512bb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41512c0a) */
/* QtPrivate::QStringList_join(QStringList const*, QChar const*, int) */

QtPrivate * __thiscall
QtPrivate::QStringList_join(QtPrivate *this,QStringList *param_1,QChar *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_41513156(param_1);
  iVar4 = 0;
  for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
    piVar2 = (int *)FUN_414f55d0(param_1,iVar5);
    iVar4 = iVar4 + *(int *)(*piVar2 + 4);
  }
  if (0 < iVar1) {
    iVar4 = param_3 * (iVar1 + -1) + iVar4;
  }
  *(undefined1 **)this = QArrayData::shared_null;
  if (iVar4 != 0) {
    iVar1 = 0;
    if ((int)0 < iVar4) {
      iVar1 = iVar4;
    }
    QString::reallocData((QString *)this,iVar1 + 1,false);
    iVar1 = *(int *)this;
    if (-1 < *(char *)(iVar1 + 0xb)) {
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    for (iVar1 = 0; iVar4 = FUN_41513156(param_1), iVar1 < iVar4; iVar1 = iVar1 + 1) {
      if (iVar1 != 0) {
        QString::append((QString *)this,param_2,param_3);
      }
      pQVar3 = (QString *)FUN_414f55d0(param_1,iVar1);
      QString::append((QString *)this,pQVar3);
    }
  }
  return this;
}
