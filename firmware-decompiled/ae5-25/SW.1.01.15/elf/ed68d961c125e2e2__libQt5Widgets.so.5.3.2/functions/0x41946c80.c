// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::drives、FUN_4192254c、QFileInfo::isDir、QFileInfo::isSymLink、QFileInfo::absoluteFilePath，操作全局量 LAB_41946cbc、LAB_41946d4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41946c80
// 地址：0x41946c80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41946c80(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  int iVar9;
  QString *this;
  undefined4 *local_38;
  int local_34;
  QDir aQStack_30 [4];
  undefined4 *local_2c [2];

  local_38 = &QListData::shared_null;
  if (param_3 == param_2 + 0x58) {
    param_3 = 0;
    QDir::drives();
    puVar3 = local_2c[0];
    local_2c[0] = local_38;
    local_38 = puVar3;
    FUN_4192254c(local_2c);
    goto LAB_41946cbc;
  }
  iVar9 = QFileInfo::isDir();
  if (iVar9 == 0) goto LAB_41946cbc;
  iVar9 = QFileInfo::isSymLink();
  if ((iVar9 == 0) || (*(char *)(param_2 + 0x6c) == '\0')) {
    this = (QString *)aQStack_30;
    if (param_4 != 0) {
      QFileInfo::absoluteFilePath();
      goto LAB_41946d4c;
    }
    pQVar7 = (QString *)&local_34;
    QFileInfo::absoluteFilePath();
    QDir::QDir((QDir *)this,pQVar7);
    QDir::entryInfoList(local_2c,this,param_2 + 0x78,0x207,0xffffffff);
    puVar3 = local_2c[0];
    local_2c[0] = local_38;
    local_38 = puVar3;
    FUN_4192254c(local_2c);
    QDir::~QDir((QDir *)this);
  }
  else {
    this = (QString *)&local_34;
    QFileInfo::readLink();
    if ((1 < *(int *)(local_34 + 4)) &&
       (sVar2 = *(short *)(local_34 + (*(int *)(local_34 + 4) + -1) * 2 + *(int *)(local_34 + 0xc)),
       sVar4 = QDir::separator(), sVar4 == sVar2)) {
      QString::chop((int)this);
    }
    if (param_4 == 0) {
      QDir::QDir(aQStack_30,this);
      QDir::entryInfoList(local_2c,aQStack_30,param_2 + 0x78,0x207,0xffffffff);
      puVar3 = local_2c[0];
      local_2c[0] = local_38;
      local_38 = puVar3;
      FUN_4192254c(local_2c);
      QDir::~QDir(aQStack_30);
      pQVar7 = this;
    }
    else {
LAB_41946d4c:
      FUN_419460b0(local_2c,param_2,this);
      puVar3 = local_2c[0];
      local_2c[0] = local_38;
      local_38 = puVar3;
      FUN_4192254c(local_2c);
      pQVar7 = this;
    }
  }
  FUN_4186e0ca(pQVar7);
LAB_41946cbc:
  iVar9 = local_38[3] - local_38[2];
  if (iVar9 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar5 = FUN_41948174(iVar9,0);
    iVar8 = *(int *)(iVar5 + 0xc);
    *param_1 = iVar5;
    *(int *)(iVar5 + 4) = iVar9;
    for (iVar6 = iVar5 + iVar8; iVar6 != iVar9 * 0x14 + iVar8 + iVar5; iVar6 = iVar6 + 0x14) {
      FUN_41948000();
    }
    iVar9 = 0;
    while (iVar9 < (int)(local_38[3] - local_38[2])) {
      FUN_419485d4(param_1);
      iVar5 = *param_1;
      iVar6 = iVar9 * 0x14 + *(int *)(iVar5 + 0xc);
      iVar8 = iVar5 + iVar6;
      *(int *)(iVar5 + iVar6) = param_3;
      iVar5 = local_38[2] + iVar9;
      iVar9 = iVar9 + 1;
      QFileInfo::operator=((QFileInfo *)(iVar8 + 4),(QFileInfo *)(local_38 + iVar5 + 4));
      uVar1 = *(undefined1 *)(param_2 + 0x90);
      *(undefined1 *)(iVar8 + 0x10) = 0;
      *(undefined1 *)(iVar8 + 0x11) = uVar1;
    }
  }
  FUN_4192254c(&local_38);
  return param_1;
}
