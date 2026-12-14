// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41af89a4、QVariant::toString、FUN_41ae827e、QString::fromLatin1_helper、QString::split，使用字符串 "Description"，并访问全局量 DAT_41bc8771，根据条件分支处理。
// 名称：FUN_41af8bcc
// 地址：0x41af8bcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af8bcc(int param_1)

{
  int iVar1;
  QVariant *pQVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined4 local_54;
  int local_50;
  char *pcStack_4c;
  int local_48;
  char *pcStack_44;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if ((*(int *)(*(int *)(param_1 + 0x40) + 4) == 0) &&
     (((*(int *)(param_1 + 0x10) != 0 || (iVar1 = FUN_41af89a4(), iVar1 != 0)) &&
      (iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))(*(int **)(param_1 + 0x10),2),
      iVar1 != 0)))) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
              ((QVariant *)&local_48,*(int **)(param_1 + 0x10),2);
    QVariant::toString();
    FUN_41ae827e((QVariant *)&local_50,&DAT_41bc8771);
    local_54 = QString::fromLatin1_helper(pcStack_4c,local_50);
    QString::split(auStack_5c,auStack_58,&local_54,0,1);
    FUN_41ada9fe(&local_38,auStack_5c);
    local_34 = 0;
    local_30 = local_38 + 0x10 + *(int *)(local_38 + 8) * 4;
    local_2c = local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4;
    FUN_41ada9e8(auStack_5c);
    FUN_41ad6ade(&local_54);
    FUN_41ad6ade(auStack_58);
    QVariant::~QVariant((QVariant *)&local_48);
    for (; (iVar1 = local_30, iVar4 = local_34 + 1, local_34 == 0 &&
           (local_34 = 1, local_30 != local_2c)); local_30 = local_30 + 4) {
      do {
        iVar4 = QString::indexOf(iVar1,0x3a,0,1);
        if ((iVar4 < 0) || (iVar3 = QString::indexOf(iVar1,0x20,0,1), iVar4 <= iVar3)) {
          QString::left((int)&local_54);
          QString::mid((int)&local_48,iVar1);
          QString::simplified();
          FUN_41af5980(param_1 + 0x40,&local_54,(QVariant *)&local_50);
          FUN_41ad6ade((QVariant *)&local_50);
          pQVar2 = (QVariant *)&local_48;
        }
        else {
          FUN_41ae827e((QVariant *)&local_48,"Description");
          local_54 = QString::fromLatin1_helper(pcStack_44,local_48);
          QString::simplified();
          FUN_41af5980(param_1 + 0x40,&local_54,(QVariant *)&local_50);
          pQVar2 = (QVariant *)&local_50;
        }
        FUN_41ad6ade(pQVar2);
        FUN_41ad6ade(&local_54);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_34 = 0;
    }
    local_34 = iVar4;
    FUN_41ada9e8(&local_38);
  }
  return;
}
