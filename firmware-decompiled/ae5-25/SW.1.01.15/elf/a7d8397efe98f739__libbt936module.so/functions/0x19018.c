// 功能：判定版本字符串类别：空串及不含位置 4 连字符的返回 -1，CFMT- 前缀返回 1，其他前缀返回 0。
// 名称：version_parse
// 地址：0x19018
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::version_parse(QString) */

uint __thiscall BT936Module::version_parse(undefined4 param_1,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  RefCount *local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((*(undefined4 **)param_2 == &QArrayData::shared_null) || ((*(undefined4 **)param_2)[1] == 0))
  {
    local_2c = 1;
    local_28 = 0x17c;
    local_24 = "bt936module.cpp";
    local_20 = "int BT936Module::version_parse(QString)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x17c);
    QDebug::operator<<(pQVar1,"version is emty");
    uVar3 = 0xffffffff;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    local_2c = 1;
    local_28 = 0x180;
    local_24 = "bt936module.cpp";
    local_20 = "int BT936Module::version_parse(QString)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"version_parse");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," version:");
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug(aQStack_30);
    local_38 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_38);
    QString::QString((QString *)&local_2c,"-");
    iVar2 = QString::indexOf(&local_38,(QString *)&local_2c,0,1);
    QString::~QString((QString *)&local_2c);
    if (iVar2 == 4) {
      QString::left((int)aQStack_30);
      QString::QString((QString *)&local_2c,"CFMT");
      iVar2 = QString::compare(aQStack_30,(QString *)&local_2c,1);
      QString::~QString((QString *)&local_2c);
      uVar3 = (uint)(iVar2 == 0);
      QString::~QString((QString *)aQStack_30);
    }
    else {
      local_2c = 1;
      local_28 = 0x189;
      local_24 = "bt936module.cpp";
      local_20 = "int BT936Module::version_parse(QString)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x189);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"version error firm:");
      QString::left((int)aQStack_30);
      QDebug::operator<<(pQVar1,(QString *)aQStack_30);
      uVar3 = 0xffffffff;
      QString::~QString((QString *)aQStack_30);
      QDebug::~QDebug(aQStack_34);
    }
    QString::~QString((QString *)&local_38);
  }
  return uVar3;
}
