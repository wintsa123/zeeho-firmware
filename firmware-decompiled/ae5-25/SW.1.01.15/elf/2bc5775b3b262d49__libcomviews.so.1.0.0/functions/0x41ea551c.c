// 功能：ComPassWord：更新 Dispaly。
// 名称：updateDispaly
// 地址：0x41ea551c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::updateDispaly(int) */

void __thiscall ComPassWord::updateDispaly(ComPassWord *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QPixmap *pQVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (*(int *)(*(int *)(this + 0x1c) + 0xc) - *(int *)(*(int *)(this + 0x1c) + 8) < param_1) {
    local_38 = 1;
    uStack_34 = 0x6e;
    local_30 = "dialog/compassword.cpp";
    local_2c = "void ComPassWord::updateDispaly(int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input data error,");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateDispaly");
    QDebug::operator<<(pQVar1,0x6e);
    QDebug::~QDebug((QDebug *)&local_3c);
  }
  else {
    iVar2 = 0;
    while( true ) {
      if (param_1 <= iVar2) break;
      pQVar3 = *(QPixmap **)
                (*(int *)(this + 0x1c) + (*(int *)(*(int *)(this + 0x1c) + 8) + iVar2) * 4 + 0x10);
      local_3c = QString::fromAscii_helper(":/image/04_password_1.png",0x19);
      QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
      SpDisLabel::setIcon(pQVar3);
      iVar2 = iVar2 + 1;
      QPixmap::~QPixmap((QPixmap *)&local_38);
      QString::~QString((QString *)&local_3c);
    }
    while( true ) {
      iVar2 = *(int *)(this + 0x1c);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= param_1) break;
      pQVar3 = *(QPixmap **)(iVar2 + (*(int *)(iVar2 + 8) + param_1) * 4 + 0x10);
      local_3c = QString::fromAscii_helper(":/image/04_password_2.png",0x19);
      QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
      SpDisLabel::setIcon(pQVar3);
      param_1 = param_1 + 1;
      QPixmap::~QPixmap((QPixmap *)&local_38);
      QString::~QString((QString *)&local_3c);
    }
  }
  return;
}
