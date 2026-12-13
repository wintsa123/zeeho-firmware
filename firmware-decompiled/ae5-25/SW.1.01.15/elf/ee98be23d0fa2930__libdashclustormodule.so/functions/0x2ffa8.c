// 功能：Api_BtPhone：读取 Py。
// 名称：getPy
// 地址：0x2ffa8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getPy(QString const&) */

QString * Api_BtPhone::getPy(QString *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *in_r2;
  uint uVar4;
  int iVar5;
  QString aQStack_24 [4];

  *(undefined4 **)param_1 = &QListData::shared_null;
  for (iVar5 = 0; iVar5 < *(int *)(*in_r2 + 4); iVar5 = iVar5 + 1) {
    uVar1 = FUN_0002f2b4(*in_r2,iVar5);
    QString::number((int)aQStack_24,(uint)uVar1);
    uVar2 = QString::toInt((bool *)aQStack_24,0);
    QString::~QString(aQStack_24);
    uVar4 = uVar2 - 0x4e00;
    if (uVar4 < 0x51a6) {
      if ((int)uVar4 < *(int *)(strChineseFirstPY + 4)) {
        uVar2 = (uint)*(ushort *)(strChineseFirstPY + uVar4 * 2 + *(int *)(strChineseFirstPY + 0xc))
        ;
      }
      else {
        uVar2 = 0;
      }
      uVar3 = QChar::toLower(uVar2);
      QString::QString(aQStack_24,uVar3);
      QList<QString>::append((QList<QString> *)param_1,aQStack_24);
    }
    else if ((((uVar2 - 0x400 < 0x130) || (uVar2 - 0x2de0 < 0x20)) || (uVar2 - 0xa640 < 0x60)) ||
            (((uVar2 & 0xffffffdf) - 0x41 < 0x1a || (uVar2 - 0x30 < 10)))) {
      uVar1 = FUN_0002f2b4(*in_r2,iVar5);
      uVar3 = QChar::toLower((uint)uVar1);
      QString::QString(aQStack_24,uVar3);
      QList<QString>::append((QList<QString> *)param_1,aQStack_24);
    }
    else {
      QString::QString(aQStack_24,"#");
      QList<QString>::append((QList<QString> *)param_1,aQStack_24);
    }
    QString::~QString(aQStack_24);
  }
  return param_1;
}
