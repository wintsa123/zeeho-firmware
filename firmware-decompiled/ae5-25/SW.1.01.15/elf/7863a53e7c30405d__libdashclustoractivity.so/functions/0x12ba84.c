// 功能：RideDataInfo：绘制 TrangleInfo。
// 名称：paintTrangleInfo
// 地址：0x12ba84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::paintTrangleInfo(QPainter*, int) */

void __thiscall RideDataInfo::paintTrangleInfo(RideDataInfo *this,QPainter *param_1,int param_2)

{
  QFont aQStack_60 [8];
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  QTextOption aQStack_48 [20];
  QString aQStack_34 [20];

  if (2 < param_2) {
    return;
  }
  QFont::QFont(aQStack_60);
  QString::QString(aQStack_34,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_60);
  QString::~QString(aQStack_34);
  QFont::setPixelSize((int)aQStack_60);
  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)aQStack_34,"#16FBAD");
  QPainter::setPen((QColor *)param_1);
  local_58 = 0;
  local_54 = 0;
  local_50 = -1;
  local_4c = 0xffffffff;
  QTextOption::QTextOption(aQStack_48);
  if (param_2 == 0) {
    local_58 = *(int *)(this + 0xc0) + 0x2d5;
    local_50 = *(int *)(this + 0xc0) + 0x34f;
    local_54 = 0x98;
    local_4c = 0xab;
    QTextOption::QTextOption((QTextOption *)aQStack_34,0x84);
    QTextOption::operator=(aQStack_48,(QTextOption *)aQStack_34);
  }
  else if (param_2 == 1) {
    local_58 = *(int *)(this + 0xc0) + 0x207;
    local_50 = *(int *)(this + 0xc0) + 0x286;
    local_54 = 0x19c;
    local_4c = 0x1af;
    QTextOption::QTextOption((QTextOption *)aQStack_34,0x82);
    QTextOption::operator=(aQStack_48,(QTextOption *)aQStack_34);
  }
  else {
    if (param_2 != 2) goto LAB_0012bb84;
    local_58 = *(int *)(this + 0xc0) + 0x39d;
    local_50 = *(int *)(this + 0xc0) + 0x414;
    local_54 = 0x19c;
    local_4c = 0x1af;
    QTextOption::QTextOption((QTextOption *)aQStack_34,0x81);
    QTextOption::operator=(aQStack_48,(QTextOption *)aQStack_34);
  }
  QTextOption::~QTextOption((QTextOption *)aQStack_34);
LAB_0012bb84:
  QTextOption::QTextOption((QTextOption *)aQStack_34,aQStack_48);
  paintInfo(this,param_1,local_58,local_54,local_50,local_4c,aQStack_34,param_2);
  QTextOption::~QTextOption((QTextOption *)aQStack_34);
  QTextOption::~QTextOption(aQStack_48);
  QFont::~QFont(aQStack_60);
  return;
}
