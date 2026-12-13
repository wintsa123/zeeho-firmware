// 功能：调用 QAbstractItemModel::layoutChanged 处理状态变化。
// 名称：index
// 地址：0x41946fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::index(QString const&, int) const */

QString * QDirModel::index(QString *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  QString *in_r2;
  int in_r3;
  int iVar8;
  int iVar9;
  undefined1 local_60 [4];
  undefined1 auStack_5c [4];
  uint *local_58;
  uint local_54;
  QString aQStack_50 [4];
  undefined4 ***pppuStack_4c;
  undefined4 ****local_48;
  undefined1 *local_44;
  undefined4 ****local_40;
  uint *local_3c;
  int local_38;
  char *local_34;
  int local_30;
  int local_2c;

  if (*(int *)(*(int *)in_r2 + 4) == 0) {
LAB_4194700c:
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_1;
  }
  iVar9 = *(int *)(param_2 + 4);
  QCoreApplication::translate((char *)&local_38,"QFileDialog","My Computer",0);
  iVar2 = ::operator==(in_r2,(QString *)&local_38);
  FUN_4186e0ca((QString *)&local_38);
  if (iVar2 != 0) goto LAB_4194700c;
  QDir::QDir((QDir *)&local_38,in_r2);
  QDir::absolutePath();
  QDir::~QDir((QDir *)&local_38);
  QString::split(&local_58,auStack_5c,0x2f,1,1);
  bVar1 = false;
  if (local_58[3] == local_58[2]) {
LAB_41947078:
    local_38 = 1;
    local_34 = "/";
    iVar2 = QString::operator==();
    if (iVar2 == 0) {
      if (bVar1) {
        bVar1 = true;
        goto LAB_419472ca;
      }
      goto LAB_419472d6;
    }
    if (bVar1) goto LAB_419472c8;
  }
  else {
    QFileInfo::QFileInfo((QFileInfo *)&local_40,in_r2);
    iVar2 = QFileInfo::exists();
    if (iVar2 == 0) {
      bVar1 = true;
      goto LAB_41947078;
    }
LAB_419472c8:
    bVar1 = false;
LAB_419472ca:
    QFileInfo::~QFileInfo((QFileInfo *)&local_40);
    if (bVar1) {
LAB_419472d6:
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      goto LAB_419472e4;
    }
  }
  local_38 = -1;
  local_34 = (char *)0xffffffff;
  local_30 = 0;
  local_2c = 0;
  if (*(char *)(iVar9 + 0x68) == '\0') {
    FUN_41948604(iVar9,iVar9 + 0x58);
  }
  ppppuVar3 = (undefined4 ****)QString::fromLatin1_helper("/",1);
  local_40 = ppppuVar3;
  if (*local_58 < 2) {
    FUN_4186dff2();
    puVar4 = (undefined4 *)QListData::prepend();
    *puVar4 = ppppuVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_41898e74(&local_58,0,1);
    *puVar4 = local_40;
    FUN_4186dff2(local_40);
  }
  FUN_4186e0ca(&local_40);
  for (iVar2 = 0; iVar2 < (int)(local_58[3] - local_58[2]); iVar2 = iVar2 + 1) {
    local_54 = local_58[local_58[2] + iVar2 + 4];
    FUN_4186dff2();
    iVar5 = FUN_418cd85a((QString *)&local_38);
    if (iVar5 == 0) {
      iVar5 = iVar9 + 0x58;
    }
    else {
      iVar5 = local_30;
    }
    if (*(char *)(iVar5 + 0x10) == '\0') {
      FUN_41948604(iVar9,iVar5);
    }
    iVar8 = *(int *)(*(int *)(iVar5 + 0xc) + 4);
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      local_48 = (undefined4 ****)&QArrayData::shared_null;
      iVar6 = FUN_418cd85a((QString *)&local_38);
      if (iVar6 == 0) {
        QFileInfo::absoluteFilePath();
      }
      else {
        QFileInfo::fileName();
      }
      ppppuVar3 = local_40;
      local_40 = local_48;
      local_48 = ppppuVar3;
      FUN_4186e0ca(&local_40);
      pQVar7 = (QString *)&local_48;
      iVar6 = ::operator==(pQVar7,(QString *)&local_54);
      if (iVar6 != 0) {
        if ((local_58[3] - local_58[2]) + -1 == iVar2) {
          iVar6 = FUN_4194863e(iVar5 + 0xc,iVar8);
          *(undefined1 *)(iVar6 + 0x11) = 1;
        }
        goto LAB_419471a2;
      }
      FUN_4186e0ca(pQVar7);
    }
    QFileInfo::absoluteFilePath();
    local_60[0] = 0x2f;
    local_44 = local_60;
    local_40 = &local_48;
    local_3c = &local_54;
    local_48 = &pppuStack_4c;
    FUN_419201a4(aQStack_50,(QFileInfo *)&local_40);
    FUN_4186e0ca(&pppuStack_4c);
    if (*(char *)(iVar9 + 0x6f) == '\0') {
LAB_419472a6:
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      FUN_4186e0ca(aQStack_50);
      FUN_4186e0ca(&local_54);
      goto LAB_419472e4;
    }
    QFileInfo::QFileInfo((QFileInfo *)&local_40,aQStack_50);
    iVar8 = QFileInfo::isDir();
    QFileInfo::~QFileInfo((QFileInfo *)&local_40);
    if (iVar8 == 0) goto LAB_419472a6;
    FUN_41947a2a(iVar9,iVar5,aQStack_50);
    iVar8 = *(int *)(*(int *)(iVar5 + 0xc) + 4) + -1;
    if ((local_58[3] - local_58[2]) + -1 == iVar2) {
      iVar6 = FUN_4194863e(iVar5 + 0xc,iVar8);
      *(undefined1 *)(iVar6 + 0x11) = 1;
    }
    local_40 = (undefined4 ****)&QListData::shared_null;
    QAbstractItemModel::layoutChanged(param_2,(QFileInfo *)&local_40,0);
    FUN_4191feca((QFileInfo *)&local_40);
    pQVar7 = aQStack_50;
LAB_419471a2:
    FUN_4186e0ca(pQVar7);
    local_30 = FUN_4194863e(iVar5 + 0xc,iVar8);
    local_34 = (char *)0x0;
    local_38 = iVar8;
    local_2c = param_2;
    FUN_4186e0ca(&local_54);
  }
  if (in_r3 == 0) {
    *(int *)param_1 = local_38;
    *(char **)(param_1 + 4) = local_34;
    *(int *)(param_1 + 8) = local_30;
    *(int *)(param_1 + 0xc) = local_2c;
  }
  else {
    FUN_4191fb78(param_1,(QString *)&local_38,local_38);
  }
LAB_419472e4:
  FUN_41873d40(&local_58);
  FUN_4186e0ca(auStack_5c);
  return param_1;
}
