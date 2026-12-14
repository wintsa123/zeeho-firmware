// 功能：InstanceElecConsume::TruncateAllPoint：以写模式打开曲线文件并逐点格式化为 "x,y;" 字符串写入，写成功/失败均输出调试日志，最后 flush 并关闭文件。
// 名称：TruncateAllPoint
// 地址：0xbc354
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::TruncateAllPoint(QString, QList<QPoint>&) */

void __thiscall
InstanceElecConsume::TruncateAllPoint(undefined4 param_1,QString *param_2,QList<QPoint> *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  int *piVar4;
  QString *pQVar5;
  undefined4 *puVar6;
  longlong lVar7;
  RefCount *local_50;
  QDebug aQStack_4c [4];
  QFile aQStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QFile::QFile(aQStack_48,param_2);
  iVar1 = QFile::open(aQStack_48,0xb);
  local_40 = 1;
  if (iVar1 == 0) {
    local_3c = 0xe4;
    local_38 = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_34 = "void InstanceElecConsume::TruncateAllPoint(QString, QList<QPoint>&)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"InstanceElecConsume");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"TruncateAllPoint");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ERROR");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/currPKW.txt");
    QDebug::operator<<(pQVar2,"open Failed");
    QDebug::~QDebug(aQStack_4c);
  }
  else {
    local_3c = 0xe7;
    local_38 = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_34 = "void InstanceElecConsume::TruncateAllPoint(QString, QList<QPoint>&)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"InstanceElecConsume");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"TruncateAllPoint");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xe7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"OPEN");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/currPKW.txt");
    QDebug::operator<<(pQVar2,"open");
    QDebug::~QDebug(aQStack_4c);
    for (iVar1 = 0; iVar3 = QList<QPoint>::size(param_3), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      piVar4 = (int *)QList<QPoint>::operator[](param_3,iVar1);
      iVar3 = piVar4[1];
      QString::number((int)aQStack_4c,*piVar4);
      pQVar5 = (QString *)QString::append((QString *)aQStack_4c,",");
      QString::number((int)&local_40,iVar3);
      pQVar5 = (QString *)QString::append(pQVar5);
      puVar6 = (undefined4 *)QString::append(pQVar5,";");
      local_50 = (RefCount *)*puVar6;
      QtPrivate::RefCount::ref(local_50);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)aQStack_4c);
      QString::toStdString_abi_cxx11_();
      lVar7 = QIODevice::write((char *)aQStack_48,(longlong)*(int *)(local_50 + 4));
      std::__cxx11::string::_M_dispose();
      local_40 = 1;
      if (lVar7 == *(int *)(local_50 + 4)) {
        local_3c = 0xed;
        local_38 = "../Menu/ZeehoSet/PkwhDataInfo.h";
        local_34 = "void InstanceElecConsume::TruncateAllPoint(QString, QList<QPoint>&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"InstanceElecConsume");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"TruncateAllPoint");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xed);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WHITE");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/currPKW.txt");
        QDebug::operator<<(pQVar2,"write");
      }
      else {
        local_3c = 0xf0;
        local_38 = "../Menu/ZeehoSet/PkwhDataInfo.h";
        local_34 = "void InstanceElecConsume::TruncateAllPoint(QString, QList<QPoint>&)";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"InstanceElecConsume");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"TruncateAllPoint");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf0);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ERROR");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"/media/flash/userdata/currPKW.txt");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"write");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(local_50 + 4));
        QTextStream::operator<<(*(QTextStream **)pQVar2,lVar7);
        QDebug::maybeSpace(pQVar2);
      }
      QDebug::~QDebug(aQStack_4c);
      QString::~QString((QString *)&local_50);
    }
    QFileDevice::flush();
    QFileDevice::close();
  }
  QFile::~QFile(aQStack_48);
  return;
}
