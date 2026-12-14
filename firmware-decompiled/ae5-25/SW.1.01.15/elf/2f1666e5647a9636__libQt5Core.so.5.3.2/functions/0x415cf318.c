// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cea30、FUN_414dabe4、FUN_414f8bc8、QStandardPaths::locateAll、FUN_414d7bdc，使用字符串 "mime/packages"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cf318
// 地址：0x415cf318
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cf318(int param_1)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_6c;
  undefined1 *local_54;
  QStandardPaths aQStack_50 [4];
  QDir aQStack_4c [4];
  int local_48;
  int local_44;
  undefined2 *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_34;
  QString *local_30;

  if ((*(char *)(param_1 + 0xc) == '\0') || (iVar2 = FUN_415cea30(), iVar2 != 0)) {
    local_54 = QListData::shared_null;
    FUN_414dabe4(&local_38,"mime/packages");
    FUN_414f8bc8(&local_40,local_38,local_34);
    QStandardPaths::locateAll(aQStack_50,0xb,&local_40,1);
    FUN_414d7bdc(&local_40);
    FUN_414e7a20(&local_38,aQStack_50);
    local_6c = 0;
    while (iVar2 = FUN_414e78b8(&local_38), pQVar1 = local_30, iVar2 != 0) {
      for (; local_34 != 0; local_34 = local_34 + -1) {
        QDir::QDir(aQStack_4c,pQVar1);
        QDir::entryList((QtPrivate *)&local_48,aQStack_4c,0x6002,0xffffffff);
        if (local_6c == 0) {
          FUN_414dabe4(&local_40,"freedesktop.org.xml");
          FUN_414f8bc8(&local_44,local_40,uStack_3c);
          local_6c = QtPrivate::QStringList_contains((QtPrivate *)&local_48,&local_44,1);
          FUN_414d7bdc(&local_44);
        }
        iVar3 = local_48 + 0x10;
        iVar2 = *(int *)(local_48 + 0xc);
        for (piVar4 = (int *)(iVar3 + *(int *)(local_48 + 8) * 4);
            piVar4 != (int *)(iVar3 + iVar2 * 4); piVar4 = piVar4 + 1) {
          QString::QString((QString *)&local_44,
                           *(int *)(*piVar4 + 4) + *(int *)(*(int *)pQVar1 + 4) + 1,0);
          local_40 = (undefined2 *)(local_44 + *(int *)(local_44 + 0xc));
          FUN_414dac68(pQVar1,&local_40);
          *local_40 = 0x2f;
          local_40 = local_40 + 1;
          FUN_414dac68(piVar4,&local_40);
          FUN_414dc9cc(&local_54,(QString *)&local_44);
          FUN_414d7bdc((QString *)&local_44);
        }
        FUN_414dac86(&local_48);
        QDir::~QDir(aQStack_4c);
      }
      local_30 = local_30 + 4;
    }
    FUN_414dac86(&local_38);
    if (local_6c == 0) {
      FUN_414dabe4(&local_38,":/qt-project.org/qmime/freedesktop.org.xml");
      FUN_414f8bc8(&local_40,local_38,local_34);
      FUN_415629ce(&local_54,&local_40);
      FUN_414d7bdc(&local_40);
    }
    iVar2 = FUN_415527a8(param_1 + 0x2c,&local_54);
    if (iVar2 == 0) {
      FUN_41552960(param_1 + 0x2c,&local_54);
      local_38 = *(undefined4 *)(param_1 + 0x10);
      *(undefined1 **)(param_1 + 0x10) = QHashData::shared_null;
      FUN_415d0d40(&local_38);
      local_38 = *(undefined4 *)(param_1 + 0x14);
      *(undefined1 **)(param_1 + 0x14) = QHashData::shared_null;
      FUN_4157bbe0(&local_38);
      local_38 = *(undefined4 *)(param_1 + 0x18);
      *(undefined1 **)(param_1 + 0x18) = QHashData::shared_null;
      FUN_415d0d70(&local_38);
      FUN_415ce0ac(param_1 + 0x1c);
      local_38 = *(undefined4 *)(param_1 + 0x28);
      *(undefined1 **)(param_1 + 0x28) = QListData::shared_null;
      FUN_415d0f66(&local_38);
      FUN_414e7a20(&local_38,&local_54);
      while (iVar2 = FUN_414e78b8(&local_38), pQVar1 = local_30, iVar2 != 0) {
        for (; local_34 != 0; local_34 = local_34 + -1) {
          FUN_415cf234(param_1,pQVar1);
        }
        local_30 = local_30 + 4;
      }
      FUN_414dac86(&local_38);
    }
    FUN_414dac86(aQStack_50);
    FUN_414dac86(&local_54);
  }
  return;
}
