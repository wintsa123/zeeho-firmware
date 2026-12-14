// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDir::drives、FUN_4192254c、FUN_41922562、QFileInfo::QFileInfo、QListData::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41921ff0
// 地址：0x41921ff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921ff0(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  QFileInfo *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_59;
  undefined4 *local_58;
  undefined4 *local_54;
  int local_50;
  QString aQStack_4c [4];
  QDirIterator aQStack_48 [4];
  uint *local_44;
  uint *local_40;
  undefined4 *local_3c;
  uint *local_38;
  QFileInfo aQStack_34 [16];

  if (*(int *)(*param_2 + 4) == 0) {
    local_44 = &QListData::shared_null;
    iVar6 = *(int *)(*param_3 + 8);
    iVar5 = *(int *)(*param_3 + 0xc);
    if (iVar5 == iVar6) {
      QDir::drives();
      puVar1 = local_38;
      local_38 = local_44;
      local_44 = puVar1;
      FUN_4192254c(&local_38);
    }
    else {
      FUN_41922562(&local_44,iVar5 - iVar6);
      iVar5 = 0;
      while( true ) {
        iVar6 = *param_3;
        if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar5) break;
        QFileInfo::QFileInfo
                  ((QFileInfo *)&local_3c,
                   (QString *)(iVar6 + 0x10 + (*(int *)(iVar6 + 8) + iVar5) * 4));
        if (*local_44 < 2) {
          QFileInfo::QFileInfo((QFileInfo *)&local_38,(QFileInfo *)&local_3c);
          puVar4 = (undefined4 *)QListData::append();
          *puVar4 = local_38;
        }
        else {
          pQVar3 = (QFileInfo *)FUN_41922828(&local_44,0x7fffffff,1);
          QFileInfo::QFileInfo(pQVar3,(QFileInfo *)&local_3c);
        }
        iVar5 = iVar5 + 1;
        QFileInfo::~QFileInfo((QFileInfo *)&local_3c);
      }
    }
    iVar5 = local_44[3] - local_44[2];
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      QFileInfo::absoluteFilePath();
      local_3c = &QListData::shared_null;
      local_38 = local_40;
      pQVar3 = (QFileInfo *)(local_44 + local_44[2] + iVar5 + 4);
      FUN_4186dff2();
      QFileInfo::QFileInfo(aQStack_34,pQVar3);
      FUN_4192263c(&local_3c,&local_38);
      QFileInfo::~QFileInfo(aQStack_34);
      FUN_4186e0ca(&local_38);
      FUN_41996280(param_1,param_2,&local_3c);
      FUN_4192115c(&local_3c);
      FUN_4186e0ca(&local_40);
    }
    FUN_4192254c(&local_44);
  }
  else {
    QElapsedTimer::start();
    QFileInfo::QFileInfo((QFileInfo *)&local_58);
    local_59 = 1;
    local_54 = &QListData::shared_null;
    FUN_41873a58(&local_50,param_3);
    if (*(int *)(*param_3 + 0xc) == *(int *)(*param_3 + 8)) {
      local_3c = (undefined4 *)*param_2;
      FUN_4186dff2();
    }
    else {
      local_3c = (undefined4 *)QString::fromLatin1_helper("",0);
    }
    QDir::fromNativeSeparators(aQStack_4c);
    FUN_4186e0ca((QFileInfo *)&local_3c);
    QDirIterator::QDirIterator(aQStack_48,aQStack_4c,0x307,0);
    local_44 = &QListData::shared_null;
    while ((*(int *)(param_1 + 0x18) == 0 && (iVar5 = QDirIterator::hasNext(), iVar5 != 0))) {
      QDirIterator::next();
      FUN_4186e0ca((QFileInfo *)&local_3c);
      QDirIterator::fileInfo();
      puVar4 = local_3c;
      local_3c = local_58;
      local_58 = puVar4;
      QFileInfo::~QFileInfo((QFileInfo *)&local_3c);
      QFileInfo::fileName();
      FUN_41898f30(&local_44,(QFileInfo *)&local_3c);
      FUN_4186e0ca((QFileInfo *)&local_3c);
      FUN_41921d50(param_1,(QFileInfo *)&local_58,&local_38,&local_59,&local_54,param_2);
    }
    if (local_44[3] != local_44[2]) {
      FUN_419962a0(param_1,param_2,&local_44);
    }
    for (piVar7 = (int *)(local_50 + 0x10 + *(int *)(local_50 + 8) * 4);
        (*(int *)(param_1 + 0x18) == 0 &&
        (piVar7 != (int *)(local_50 + 0x10 + *(int *)(local_50 + 0xc) * 4))); piVar7 = piVar7 + 1) {
      uVar2 = QDir::separator();
      QString::QString((QString *)&local_40,*(int *)(*param_2 + 4) + 1 + *(int *)(*piVar7 + 4),0);
      local_3c = (undefined4 *)((int)local_40 + local_40[3]);
      FUN_418a7754(param_2,(QFileInfo *)&local_3c);
      *(undefined2 *)local_3c = uVar2;
      local_3c = (undefined4 *)((int)local_3c + 2);
      FUN_418a7754(piVar7,(QFileInfo *)&local_3c);
      QFileInfo::setFile((QString *)&local_58);
      FUN_4186e0ca((QString *)&local_40);
      FUN_41921d50(param_1,(QFileInfo *)&local_58,&local_38,&local_59,&local_54,param_2);
    }
    if (local_54[3] != local_54[2]) {
      FUN_41996280(param_1,param_2,&local_54);
    }
    FUN_419962e0(param_1,param_2);
    FUN_41873d40(&local_44);
    QDirIterator::~QDirIterator(aQStack_48);
    FUN_4186e0ca(aQStack_4c);
    FUN_41873d40(&local_50);
    FUN_4192115c(&local_54);
    QFileInfo::~QFileInfo((QFileInfo *)&local_58);
  }
  return;
}
