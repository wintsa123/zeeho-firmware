// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b2c654、FUN_41ae827e、QTextFrameFormat::QTextFrameFormat、QTextFormat::intProperty、FUN_41b28824，使用字符串 "style=""，并访问全局量 LAB_41b2995c，根据条件分支处理。
// 名称：FUN_41b2991c
// 地址：0x41b2991c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2991c(QString *param_1,QTextFormat *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  undefined1 auStack_54 [4];
  int local_50;
  QTextFormat aQStack_4c [4];
  undefined4 local_48;
  char *local_44;
  QTextFrameFormat aQStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined2 local_2c;

  local_48 = 8;
  local_44 = " style=\"";
  FUN_41b2c654(param_1,8," style=\"");
  iVar5 = *(int *)(*(int *)param_1 + 4);
  if (param_3 == 0) {
    pcVar4 = "-qt-table-type: frame;";
  }
  else {
    if (param_3 != 2) goto LAB_41b2995c;
    pcVar4 = "-qt-table-type: root;";
  }
  FUN_41ae827e((QTextFormat *)&local_38,pcVar4);
  FUN_41b2c654(param_1,local_38,local_34);
LAB_41b2995c:
  QTextFrameFormat::QTextFrameFormat(aQStack_40);
  uVar1 = QTextFormat::intProperty(param_2,0x800);
  FUN_41b28824(param_1,uVar1,1);
  uVar1 = QTextFormat::intProperty(param_2,0x7000);
  FUN_41b28950(param_1,uVar1);
  QTextFormat::brushProperty(aQStack_4c,(int)param_2);
  QTextFormat::brushProperty((QTextFormat *)&local_38,(int)aQStack_40);
  iVar2 = QBrush::operator==((QBrush *)aQStack_4c,(QBrush *)&local_38);
  QBrush::~QBrush((QBrush *)&local_38);
  QBrush::~QBrush((QBrush *)aQStack_4c);
  if (iVar2 == 0) {
    FUN_41ae827e((QTextFormat *)&local_38," border-color:");
    FUN_41b2c654(param_1,local_38,local_34);
    QTextFormat::brushProperty((QTextFormat *)&local_50,(int)param_2);
    local_38 = *(undefined4 *)(local_50 + 8);
    local_34 = *(undefined4 *)(local_50 + 0xc);
    uStack_30 = *(undefined4 *)(local_50 + 0x10);
    local_2c = (undefined2)*(undefined4 *)(local_50 + 0x14);
    FUN_41b29078(aQStack_4c,(QTextFormat *)&local_38);
    QString::append(param_1);
    FUN_41ad6ade(aQStack_4c);
    QBrush::~QBrush((QBrush *)&local_50);
    FUN_41b172be(param_1,0x3b);
  }
  iVar2 = QTextFormat::intProperty(param_2,0x4010);
  iVar3 = QTextFormat::intProperty((QTextFormat *)aQStack_40,0x4010);
  if (iVar3 != iVar2) {
    uVar1 = QTextFormat::intProperty(param_2,0x4010);
    FUN_41b28890(param_1,uVar1);
  }
  iVar2 = QTextFormat::hasProperty((int)param_2);
  if ((((iVar2 != 0) || (iVar2 = QTextFormat::hasProperty((int)param_2), iVar2 != 0)) ||
      (iVar2 = QTextFormat::hasProperty((int)param_2), iVar2 != 0)) ||
     ((iVar2 = QTextFormat::hasProperty((int)param_2), iVar2 != 0 ||
      (iVar2 = QTextFormat::hasProperty((int)param_2), iVar2 != 0)))) {
    fVar6 = (float)QTextFrameFormat::topMargin((QTextFrameFormat *)param_2);
    QString::number((double)fVar6,(char)auStack_54,0x67);
    fVar6 = (float)QTextFrameFormat::bottomMargin((QTextFrameFormat *)param_2);
    QString::number((double)fVar6,(char)&local_50,0x67);
    fVar6 = (float)QTextFrameFormat::leftMargin((QTextFrameFormat *)param_2);
    QString::number((double)fVar6,(char)aQStack_4c,0x67);
    fVar6 = (float)QTextFrameFormat::rightMargin((QTextFrameFormat *)param_2);
    QString::number((double)fVar6,(char)(QTextFormat *)&local_38,0x67);
    FUN_41b28998(param_1,auStack_54,&local_50,aQStack_4c,(QTextFormat *)&local_38);
    FUN_41ad6ade((QTextFormat *)&local_38);
    FUN_41ad6ade(aQStack_4c);
    FUN_41ad6ade(&local_50);
    FUN_41ad6ade(auStack_54);
  }
  if (iVar5 == *(int *)(*(int *)param_1 + 4)) {
    QString::chop((int)param_1);
  }
  else {
    FUN_41b172be(param_1,0x22);
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_40);
  return;
}
