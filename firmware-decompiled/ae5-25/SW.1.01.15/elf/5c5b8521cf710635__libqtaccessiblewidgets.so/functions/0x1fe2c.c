// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::setPosition、QTextCursor::charFormat、QTextCursor::blockFormat、QTextCharFormat::QTextCharFormat、QTextBlockFormat::QTextBlockFormat，使用字符串 "font-family"，并访问全局量 DAT_00024d85，按多分支选择处理路径。
// 名称：FUN_0001fe2c
// 地址：0x1fe2c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001fe2c(undefined4 *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  float fVar11;
  undefined4 *local_7c;
  QTextCursor aQStack_78 [4];
  uint *local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 *local_60;
  uint *local_5c;
  QTextFormat aQStack_58 [8];
  QTextFormat aQStack_50 [8];
  QTextCharFormat aQStack_48 [8];
  QTextBlockFormat aQStack_40 [8];
  uint *local_38;
  int local_34;
  uint *local_30;
  uint *local_2c;

  iVar1 = (**(code **)(*param_2 + 0x8c))(param_2);
  if (iVar1 <= param_3) {
    *param_4 = -1;
    *param_5 = -1;
    *param_1 = &QArrayData::shared_null;
    return param_1;
  }
  iVar1 = param_3 + 1;
  local_7c = &QMapDataBase::shared_null;
  (**(code **)(*param_2 + 0xac))(aQStack_78,param_2);
  QTextCursor::setPosition(aQStack_78,iVar1,0);
  QTextCursor::charFormat();
  QTextCursor::setPosition(aQStack_78,param_3,0);
  QTextCursor::blockFormat();
  QTextCharFormat::QTextCharFormat(aQStack_48);
  QTextBlockFormat::QTextBlockFormat(aQStack_40);
  *param_4 = param_3;
  QTextCursor::setPosition(aQStack_78,param_3,0);
  while (0 < *param_4) {
    QTextCursor::charFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_48,(QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    QTextCursor::setPosition(aQStack_78,*param_4 + -1,0);
    QTextCursor::blockFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_40,(QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    iVar2 = QTextFormat::operator==(aQStack_58,(QTextFormat *)aQStack_48);
    if ((iVar2 == 0) ||
       (iVar2 = QTextFormat::operator==(aQStack_50,(QTextFormat *)aQStack_40), iVar2 == 0)) break;
    *param_4 = *param_4 + -1;
  }
  iVar2 = (**(code **)(*param_2 + 0x8c))(param_2);
  *param_5 = iVar1;
  QTextCursor::setPosition(aQStack_78,iVar1,0);
  while (*param_5 <= iVar2) {
    QTextCursor::blockFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_40,(QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    QTextCursor::setPosition(aQStack_78,*param_5 + 1,0);
    QTextCursor::charFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_48,(QTextFormat *)&local_38);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    iVar1 = QTextFormat::operator==(aQStack_58,(QTextFormat *)aQStack_48);
    if (iVar1 == 0) break;
    QTextCursor::blockFormat();
    iVar1 = QTextFormat::operator==((QTextFormat *)&local_38,(QTextFormat *)aQStack_40);
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    if (iVar1 == 0) break;
    *param_5 = *param_5 + 1;
  }
  QTextFormat::stringProperty((int)&local_74);
  if (local_74[1] != 0) {
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d85);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x5c,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d88);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x3a,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d8b);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x2c,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d8e);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x3d,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d91);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x3b,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c((QTextFormat *)&local_38,&DAT_00024d94);
    pQVar3 = (QString *)QString::replace((QString *)&local_74,0x22,(QTextFormat *)&local_38,1);
    QString::operator=((QString *)&local_74,pQVar3);
    FUN_0001b912((QTextFormat *)&local_38);
    FUN_0002082c(&local_60,"font-family");
    pQVar3 = (QString *)FUN_00020c50(&local_7c,&local_60);
    local_5c = local_74;
    FUN_0001cfac();
    QString::insert((QString *)&local_5c,0,0x22);
    local_38 = local_5c;
    FUN_0001cfac();
    if ((1 < *local_38) || ((local_38[2] & 0x7fffffff) < local_38[1] + 2)) {
      QString::reallocData((uint)&local_38,(bool)((char)local_38[1] + '\x02'));
    }
    uVar9 = local_38[1];
    uVar7 = local_38[3];
    local_38[1] = uVar9 + 1;
    *(undefined2 *)((int)local_38 + uVar9 * 2 + uVar7) = 0x22;
    *(undefined2 *)((int)local_38 + uVar9 * 2 + uVar7 + 2) = 0;
    QString::operator=(pQVar3,(QString *)&local_38);
    FUN_0001b912((QString *)&local_38);
    FUN_0001b912((QString *)&local_5c);
    FUN_0001b912(&local_60);
  }
  fVar11 = (float)QTextFormat::doubleProperty((int)aQStack_58);
  if ((int)fVar11 != 0) {
    FUN_0002082c(&local_60,"font-size");
    pQVar3 = (QString *)FUN_00020c50(&local_7c,&local_60);
    QString::number((int)&local_5c,(int)fVar11);
    QString::fromUtf8_helper((char *)&local_38,0x24dad);
    pQVar4 = (QString *)QString::append((QString *)&local_5c);
    FUN_0001b912((QString *)&local_38);
    QString::operator=(pQVar3,pQVar4);
    FUN_0001b912((QString *)&local_5c);
    FUN_0001b912(&local_60);
  }
  FUN_0002082c((QString *)&local_38,"font-weight");
  uVar5 = FUN_00020c50(&local_7c,(QString *)&local_38);
  iVar1 = QTextFormat::intProperty((int)aQStack_58);
  if (iVar1 < 0x33) {
    pcVar8 = "normal";
  }
  else {
    pcVar8 = "bold";
  }
  FUN_0002084e(uVar5,pcVar8);
  FUN_0001b912((QString *)&local_38);
  QTextCharFormat::font();
  iVar1 = QFont::style();
  QFont::~QFont((QFont *)&local_38);
  FUN_0002082c((QString *)&local_38,"font-style");
  uVar5 = FUN_00020c50(&local_7c,(QString *)&local_38);
  if (iVar1 == 1) {
    pcVar8 = "italic";
  }
  else if (iVar1 == 2) {
    pcVar8 = "oblique";
  }
  else {
    pcVar8 = "normal";
  }
  FUN_0002084e(uVar5,pcVar8);
  FUN_0001b912((QString *)&local_38);
  FUN_0002082c((QString *)&local_5c,"text-underline-style");
  uVar5 = FUN_00020c50(&local_7c,(QString *)&local_5c);
  QTextCharFormat::font();
  iVar1 = QFont::underline();
  if (iVar1 == 0) {
    pcVar8 = "none";
  }
  else {
    pcVar8 = "solid";
  }
  FUN_0002084e(uVar5,pcVar8);
  QFont::~QFont((QFont *)&local_38);
  FUN_0001b912((QString *)&local_5c);
  iVar1 = QTextFormat::intProperty((int)aQStack_58);
  FUN_0002082c((QString *)&local_38,"text-position");
  uVar5 = FUN_00020c50(&local_7c,(QString *)&local_38);
  if (iVar1 == 2) {
    pcVar8 = "sub";
  }
  else if (iVar1 == 1) {
    pcVar8 = "super";
  }
  else {
    pcVar8 = "baseline";
  }
  FUN_0002084e(uVar5,pcVar8);
  FUN_0001b912((QString *)&local_38);
  QTextFormat::brushProperty((int)&local_70);
  if (*(int *)(local_70 + 4) == 1) {
    FUN_0002082c(auStack_68,"background-color");
    puVar6 = (undefined4 *)FUN_00020c50(&local_7c,auStack_68);
    FUN_0002082c(auStack_64,"rgb(%1,%2,%3)");
    iVar1 = QColor::red();
    QString::arg(&local_60,auStack_64,iVar1,iVar1 >> 0x1f,0,10,0x20);
    iVar1 = QColor::green();
    QString::arg(&local_5c,&local_60,iVar1,iVar1 >> 0x1f,0,10,0x20);
    iVar1 = QColor::blue();
    QString::arg((QString *)&local_38,&local_5c,iVar1,iVar1 >> 0x1f,0,10,0x20);
    puVar10 = (uint *)*puVar6;
    *puVar6 = local_38;
    local_38 = puVar10;
    FUN_0001b912((QString *)&local_38);
    FUN_0001b912(&local_5c);
    FUN_0001b912(&local_60);
    FUN_0001b912(auStack_64);
    FUN_0001b912(auStack_68);
  }
  QTextFormat::brushProperty((int)&local_6c);
  if (*(int *)(local_6c + 4) == 1) {
    FUN_0002082c(auStack_68,"color");
    puVar6 = (undefined4 *)FUN_00020c50(&local_7c,auStack_68);
    FUN_0002082c(auStack_64,"rgb(%1,%2,%3)");
    iVar1 = QColor::red();
    QString::arg(&local_60,auStack_64,iVar1,iVar1 >> 0x1f,0,10,0x20);
    iVar1 = QColor::green();
    QString::arg(&local_5c,&local_60,iVar1,iVar1 >> 0x1f,0,10,0x20);
    iVar1 = QColor::blue();
    QString::arg(&local_38,&local_5c,iVar1,iVar1 >> 0x1f,0,10,0x20);
    puVar10 = (uint *)*puVar6;
    *puVar6 = local_38;
    local_38 = puVar10;
    FUN_0001b912(&local_38);
    FUN_0001b912(&local_5c);
    FUN_0001b912(&local_60);
    FUN_0001b912(auStack_64);
    FUN_0001b912(auStack_68);
  }
  uVar7 = QTextFormat::intProperty((int)aQStack_50);
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  switch(uVar7 & 0xf) {
  case 1:
    FUN_0002082c(&local_38,"text-align");
    uVar5 = FUN_00020c50(&local_7c,&local_38);
    pcVar8 = "left";
    break;
  case 2:
    FUN_0002082c(&local_38,"text-align");
    uVar5 = FUN_00020c50(&local_7c,&local_38);
    pcVar8 = "right";
    break;
  default:
    goto switchD_00020478_caseD_3;
  case 4:
    FUN_0002082c(&local_38,"text-align");
    uVar5 = FUN_00020c50(&local_7c,&local_38);
    pcVar8 = "center";
    break;
  case 8:
    FUN_0002082c(&local_38,"text-align");
    uVar5 = FUN_00020c50(&local_7c,&local_38);
    pcVar8 = "left";
  }
  FUN_0002084e(uVar5,pcVar8);
  FUN_0001b912(&local_38);
switchD_00020478_caseD_3:
  local_60 = &QArrayData::shared_null;
  FUN_00020a78(&local_5c,&local_7c);
  FUN_0001d01a(&local_38,&local_5c);
  local_34 = 0;
  local_30 = local_38 + local_38[2] + 4;
  local_2c = local_38 + local_38[3] + 4;
  FUN_0001d004(&local_5c);
  for (; (puVar10 = local_30, iVar1 = local_34 + 1, local_34 == 0 &&
         (local_34 = 1, local_30 != local_2c)); local_30 = local_30 + 1) {
    do {
      uVar5 = QString::append((QString *)&local_60);
      pQVar3 = (QString *)QString::append(uVar5,0x3a);
      FUN_00020c50(&local_7c,puVar10);
      uVar5 = QString::append(pQVar3);
      QString::append(uVar5,0x3b);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
    local_34 = 0;
  }
  local_34 = iVar1;
  FUN_0001d004(&local_38);
  *param_1 = local_60;
  local_60 = &QArrayData::shared_null;
  FUN_0001b912((QString *)&local_60);
  QBrush::~QBrush((QBrush *)&local_6c);
  QBrush::~QBrush((QBrush *)&local_70);
  FUN_0001b912(&local_74);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_40);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_48);
  QTextFormat::~QTextFormat(aQStack_50);
  QTextFormat::~QTextFormat(aQStack_58);
  QTextCursor::~QTextCursor(aQStack_78);
  iVar1 = FUN_0001cfce(local_7c);
  if (iVar1 == 0) {
    FUN_00020b72(local_7c);
  }
  return param_1;
}
