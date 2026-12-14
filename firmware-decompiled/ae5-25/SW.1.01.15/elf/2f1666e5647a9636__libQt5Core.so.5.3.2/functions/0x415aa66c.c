// 功能：实现 qt_qFindChild_helper：查询、读取或获取所需数据；调用 FUN_415ae42c、FUN_415ae436、QMetaObject::cast、QObject::objectName、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_qFindChild_helper
// 地址：0x415aa66c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qFindChild_helper(QObject const*, QString const&, QMetaObject const&,
   QFlags<Qt::FindChildOption>) */

QObject * qt_qFindChild_helper(int param_1,QString *param_2,QMetaObject *param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  int iVar4;
  int iVar5;
  QString aQStack_2c [8];

  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 4) + 0xc;
    for (iVar5 = 0; iVar1 = FUN_415ae42c(iVar4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_415ae436(iVar4,iVar5);
      pQVar3 = (QObject *)*puVar2;
      iVar1 = QMetaObject::cast(param_3,pQVar3);
      if (iVar1 != 0) {
        if (*(undefined1 **)param_2 == QArrayData::shared_null) {
          return pQVar3;
        }
        QObject::objectName();
        iVar1 = operator==(aQStack_2c,param_2);
        FUN_414d7bdc(aQStack_2c);
        if (iVar1 != 0) {
          return pQVar3;
        }
      }
    }
    if ((param_4 & 1) != 0) {
      for (iVar5 = 0; iVar1 = FUN_415ae42c(iVar4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
        puVar2 = (undefined4 *)FUN_415ae436(iVar4,iVar5);
        pQVar3 = (QObject *)qt_qFindChild_helper(*puVar2,param_2,param_3,param_4);
        if (pQVar3 != (QObject *)0x0) {
          return pQVar3;
        }
      }
    }
  }
  return (QObject *)0x0;
}
