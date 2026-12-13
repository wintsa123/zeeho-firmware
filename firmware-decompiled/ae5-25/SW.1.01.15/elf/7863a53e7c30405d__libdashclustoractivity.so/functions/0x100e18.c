// 功能：BaseWidget：更新 dateTime。
// 名称：update_dateTime
// 地址：0x100e18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_dateTime(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
BaseWidget::update_dateTime
          (BaseWidget *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  byte bVar1;
  byte bVar2;
  RefCount *pRVar3;
  byte *pbVar4;
  QDebug *pQVar5;
  QString *this_00;
  QString *this_01;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 in_stack_ffffff90;
  undefined2 uVar11;
  undefined4 uVar10;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  RefCount *local_50;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  RefCount *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar11 = (undefined2)((uint)in_stack_ffffff90 >> 0x10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x108),param_2);
  pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
  bVar1 = *pbVar4;
  uVar9 = (uint)bVar1;
  pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
  bVar2 = *pbVar4;
  uVar7 = (uint)bVar2;
  if ((DAT_02135d3d != uVar9) || (DAT_02135d3c != uVar7)) {
    local_3c = (RefCount *)0x1;
    uStack_38 = 0xb69;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::update_dateTime(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_4c);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_4c);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0xb69);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"update_dateTime");
    QString::QString(aQStack_48,"===|update_dateTime: %1, %2");
    QString::arg((QString *)&local_44,aQStack_48,uVar9,0,10,0x20);
    uVar11 = 0;
    QString::arg((QString *)&local_40,(QString *)&local_44,uVar7,0,10,0x20);
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(QString *)&local_40);
    QDebug::operator<<(pQVar5,endl);
    QString::~QString((QString *)&local_40);
    QString::~QString((QString *)&local_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QString::~QString((QString *)&local_50);
    QDateTime::~QDateTime(aQStack_54);
    QDebug::~QDebug(aQStack_58);
    DAT_02135d3c = bVar2;
    DAT_02135d3d = bVar1;
  }
  this_01 = (QString *)&local_40;
  if (*(int *)(this + 0x118) == 0) {
    local_44 = (RefCount *)&QArrayData::shared_null;
    if (uVar9 < 0xc) {
      if (uVar9 == 0) {
        uVar9 = 0xc;
      }
      QString::QString((QString *)&local_3c,"AM");
      pRVar3 = local_3c;
      local_3c = local_44;
      local_44 = pRVar3;
      this_00 = (QString *)&local_3c;
    }
    else {
      if (uVar9 != 0xc) {
        uVar9 = uVar9 - 0xc & 0xff;
      }
      QString::QString(this_01,"PM");
      pRVar3 = local_44;
      local_44 = local_40;
      local_40 = pRVar3;
      this_00 = this_01;
    }
    QString::~QString(this_00);
    piVar8 = *(int **)(this + 0x44);
    pcVar6 = *(code **)(*piVar8 + 0x174);
    local_3c = local_44;
    QtPrivate::RefCount::ref(local_44);
    (*pcVar6)(piVar8,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_44);
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x178))();
  }
  local_50 = (RefCount *)&QArrayData::shared_null;
  if (uVar7 < 10) {
    QString::QString(aQStack_4c,"%1:0%2");
    QString::number((int)aQStack_48,uVar9);
    uVar10 = CONCAT22(uVar11,0x20);
    QString::arg((QString *)&local_44,aQStack_4c,aQStack_48,0,uVar10);
    uVar11 = (undefined2)((uint)uVar10 >> 0x10);
    QString::number((int)&local_3c,uVar7);
    QString::arg(this_01,(QString *)&local_44,(QString *)&local_3c,0,CONCAT22(uVar11,0x20));
    pRVar3 = local_40;
    local_40 = local_50;
    local_50 = pRVar3;
    QString::~QString(this_01);
    this_01 = (QString *)&local_3c;
  }
  else {
    QString::QString(aQStack_4c,"%1:%2");
    QString::number((int)aQStack_48,uVar9);
    uVar10 = CONCAT22(uVar11,0x20);
    QString::arg((QString *)&local_44,aQStack_4c,aQStack_48,0,uVar10);
    uVar11 = (undefined2)((uint)uVar10 >> 0x10);
    QString::number((int)this_01,uVar7);
    QString::arg((QString *)&local_3c,(QString *)&local_44,this_01,0,CONCAT22(uVar11,0x20));
    pRVar3 = local_3c;
    local_3c = local_50;
    local_50 = pRVar3;
    QString::~QString((QString *)&local_3c);
  }
  QString::~QString(this_01);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  piVar8 = *(int **)(this + 0x44);
  pcVar6 = *(code **)(*piVar8 + 0x170);
  local_3c = local_50;
  QtPrivate::RefCount::ref(local_50);
  (*pcVar6)(piVar8,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_50);
  return;
}
