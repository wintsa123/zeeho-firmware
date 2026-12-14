// 功能：InstanceElecConsume::ReadAll：若文本文件存在则只读打开并一次性读取，转本地 8 位编码后按分号拆段、每段按逗号拆成两项，解析为两个整数并 append 为 QPoint 到输出列表。
// 名称：ReadAll
// 地址：0xbc1b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::ReadAll(QString, QList<QPoint>&) */

void __thiscall
InstanceElecConsume::ReadAll(undefined4 param_1,QString *param_2,QList<QPoint> *param_3)

{
  int iVar1;
  QString *pQVar2;
  bool *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  char *__s;
  uint *local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  QFile aQStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;

  QFile::QFile((QFile *)&local_30,param_2);
  iVar1 = QFile::exists();
  QFile::~QFile((QFile *)&local_30);
  if (iVar1 != 0) {
    QFile::QFile(aQStack_38,param_2);
    iVar1 = QFile::open(aQStack_38,1);
    if (iVar1 != 0) {
      QIODevice::readAll();
      if ((1 < *local_48) || (local_48[3] != 0x10)) {
        if (*local_48 == 0) {
          uVar5 = 2;
        }
        else {
          uVar5 = 0;
        }
        if (*(char *)((int)local_48 + 0xb) < '\0') {
          uVar5 = uVar5 | 1;
        }
        QByteArray::reallocData((QByteArray *)&local_48,local_48[1] + 1,uVar5);
      }
      __s = (char *)((int)local_48 + local_48[3]);
      if (__s != (char *)0x0) {
        strlen(__s);
      }
      QString::fromLocal8Bit_helper((char *)&local_30,(int)__s);
      QString::split((QList<QString> *)&local_44,(QFile *)&local_30,0x3b,0,1);
      QString::~QString((QString *)&local_30);
      local_40 = &QArrayData::shared_null;
      for (iVar1 = 0; iVar1 < *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8); iVar1 = iVar1 + 1)
      {
        pQVar2 = (QString *)QList<QString>::operator[]((int)&local_44);
        QString::operator=((QString *)&local_40,pQVar2);
        QString::split((QList<QString> *)&local_3c,(QString *)&local_40,0x2c,0,1);
        if (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) == 2) {
          pbVar3 = (bool *)QList<QString>::operator[]((int)&local_3c);
          uVar4 = QString::toInt(pbVar3,0);
          pbVar3 = (bool *)QList<QString>::operator[]((int)&local_3c);
          uStack_2c = QString::toInt(pbVar3,0);
          local_30 = uVar4;
          QList<QPoint>::append(param_3,(QPoint *)&local_30);
        }
        QList<QString>::~QList((QList<QString> *)&local_3c);
      }
      QFileDevice::close();
      QString::~QString((QString *)&local_40);
      QList<QString>::~QList((QList<QString> *)&local_44);
      QByteArray::~QByteArray((QByteArray *)&local_48);
    }
    QFile::~QFile(aQStack_38);
  }
  return;
}
