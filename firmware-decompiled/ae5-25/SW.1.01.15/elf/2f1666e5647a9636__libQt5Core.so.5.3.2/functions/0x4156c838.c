// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::startsWith、QString::endsWith、FUN_414dabe4、ByteArray、QString::toLatin1_helper，使用字符串 "@ByteArray("，并访问全局量 LAB_4156cafa，根据条件分支处理。
// 名称：FUN_4156c838
// 地址：0x4156c838
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_4156c838(QVariant *param_1,QString *param_2)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QString aQStack_4c [4];
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;

  iVar1 = QString::startsWith(param_2,0x40,1);
  if (iVar1 == 0) goto LAB_4156cafa;
  iVar1 = QString::endsWith(param_2,0x29,1);
  if (iVar1 != 0) {
    FUN_414dabe4((QByteArray *)&local_38,"@ByteArray(");
    iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
    if (iVar1 != 0) {
      pQVar2 = (QString *)&local_48;
      QString::toLatin1_helper(pQVar2,param_2);
      QByteArray::mid((int)&local_38,(int)pQVar2);
      QVariant::QVariant(param_1,(QByteArray *)&local_38);
      FUN_414d7bbc((QByteArray *)&local_38);
LAB_4156c8aa:
      FUN_414d7bbc(pQVar2);
      return param_1;
    }
    FUN_414dabe4((QByteArray *)&local_38,"@Variant(");
    iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
    if (iVar1 != 0) {
      pQVar2 = aQStack_4c;
      QString::toLatin1_helper((QString *)&local_38,param_2);
      QByteArray::mid((int)pQVar2,(int)&local_38);
      FUN_414d7bbc((QByteArray *)&local_38);
      QDataStream::QDataStream((QDataStream *)&local_38,pQVar2,1);
      local_28 = 7;
      local_40 = 0x80000000;
      local_48 = 0;
      operator>>((QDataStream *)&local_38,(QVariant *)&local_48);
      *(int *)param_1 = local_48;
      *(undefined4 *)(param_1 + 4) = uStack_44;
      *(undefined4 *)(param_1 + 8) = local_40;
      local_48 = 0;
      local_40 = 0x80000000;
      QVariant::~QVariant((QVariant *)&local_48);
      QDataStream::~QDataStream((QDataStream *)&local_38);
      goto LAB_4156c8aa;
    }
    FUN_414dabe4((QByteArray *)&local_38,"@Rect(");
    iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
    if (iVar1 == 0) {
      FUN_414dabe4((QByteArray *)&local_38,"@Size(");
      iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
      if (iVar1 == 0) {
        FUN_414dabe4((QByteArray *)&local_38,"@Point(");
        iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
        if (iVar1 == 0) {
          FUN_414dabe4((QByteArray *)&local_38,"@Invalid()");
          iVar1 = QString::operator==(param_2,local_38,iStack_34);
          if (iVar1 != 0) {
            *(undefined4 *)param_1 = 0;
            *(undefined4 *)(param_1 + 8) = 0x80000000;
            return param_1;
          }
          goto LAB_4156caa0;
        }
        FUN_4156c0f2(&local_48,param_2,6);
        if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) == 2) {
          pQVar2 = (QString *)FUN_415131ae(&local_48,0);
          iVar1 = QString::toInt(pQVar2,(bool *)0x0,10);
          pQVar2 = (QString *)FUN_415131ae(&local_48,1);
          iStack_34 = QString::toInt(pQVar2,(bool *)0x0,10);
          local_38 = iVar1;
          QVariant::QVariant(param_1,(QPoint *)&local_38);
          goto LAB_4156ca92;
        }
      }
      else {
        FUN_4156c0f2(&local_48,param_2,5);
        if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) == 2) {
          pQVar2 = (QString *)FUN_415131ae(&local_48,0);
          iVar1 = QString::toInt(pQVar2,(bool *)0x0,10);
          pQVar2 = (QString *)FUN_415131ae(&local_48,1);
          iStack_34 = QString::toInt(pQVar2,(bool *)0x0,10);
          local_38 = iVar1;
          QVariant::QVariant(param_1,(QSize *)&local_38);
          goto LAB_4156ca92;
        }
      }
    }
    else {
      FUN_4156c0f2(&local_48,param_2,5);
      if (*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8) == 4) {
        pQVar2 = (QString *)FUN_415131ae(&local_48,0);
        iVar1 = QString::toInt(pQVar2,(bool *)0x0,10);
        pQVar2 = (QString *)FUN_415131ae(&local_48,1);
        iVar3 = QString::toInt(pQVar2,(bool *)0x0,10);
        pQVar2 = (QString *)FUN_415131ae(&local_48,2);
        iVar4 = QString::toInt(pQVar2,(bool *)0x0,10);
        pQVar2 = (QString *)FUN_415131ae(&local_48,3);
        iVar5 = QString::toInt(pQVar2,(bool *)0x0,10);
        local_30 = iVar1 + iVar4 + -1;
        local_2c = iVar3 + iVar5 + -1;
        local_38 = iVar1;
        iStack_34 = iVar3;
        QVariant::QVariant(param_1,(QRect *)&local_38);
LAB_4156ca92:
        FUN_414dac86(&local_48);
        return param_1;
      }
    }
    FUN_414dac86(&local_48);
  }
LAB_4156caa0:
  FUN_414dabe4((QByteArray *)&local_38,&DAT_41683ddb);
  iVar1 = QString::startsWith(param_2,local_38,iStack_34,1);
  if (iVar1 != 0) {
    QString::mid((int)&local_38,(int)param_2);
    QVariant::QVariant(param_1,(QString *)&local_38);
    FUN_414d7bdc((QByteArray *)&local_38);
    return param_1;
  }
LAB_4156cafa:
  QVariant::QVariant(param_1,param_2);
  return param_1;
}
