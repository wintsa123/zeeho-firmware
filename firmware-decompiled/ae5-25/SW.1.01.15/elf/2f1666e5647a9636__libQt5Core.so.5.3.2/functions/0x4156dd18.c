// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156b078、FUN_414d5462、FUN_41570894、FUN_414d7bdc、QByteArray::append，使用字符串 "general"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156dd18
// 地址：0x4156dd18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4156dd18(QByteArray *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  QByteArray *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *local_50;
  undefined4 local_4c;
  int local_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;

  uVar5 = 1;
  local_50 = QArrayData::shared_null;
  local_4c = 0;
  do {
    puVar4 = &local_4c;
    do {
      uVar6 = FUN_4156b078(param_1,puVar4,&local_48,&iStack_44,auStack_40);
      puVar4 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        local_30 = local_50;
        FUN_414d5462();
        pQVar2 = (QByteArray *)FUN_41570894(param_2,(QByteArray *)&local_30);
        FUN_414d7bdc((QByteArray *)&local_30);
        if (*(int *)(*(int *)pQVar2 + 4) != 0) {
          QByteArray::append(pQVar2,'\n');
        }
        QByteArray::mid((int)&local_30,(int)param_1);
        QByteArray::append(pQVar2,(QByteArray *)&local_30);
        FUN_414d7bbc((QByteArray *)&local_30);
        FUN_414d7bdc(&local_50);
        return uVar5;
      }
    } while (*(char *)(local_48 + *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) != '[');
    local_30 = local_50;
    FUN_414d5462();
    pQVar2 = (QByteArray *)FUN_41570894(param_2,(QByteArray *)&local_30);
    FUN_414d7bdc((QByteArray *)&local_30);
    if (*(int *)(*(int *)pQVar2 + 4) != 0) {
      QByteArray::append(pQVar2,'\n');
    }
    QByteArray::mid((int)&local_30,(int)param_1);
    QByteArray::append(pQVar2,(QByteArray *)&local_30);
    FUN_414d7bbc((QByteArray *)&local_30);
    local_3c = QArrayData::shared_null;
    iVar3 = QByteArray::indexOf(param_1,']',local_48);
    if ((iVar3 == -1) || (local_48 + iStack_44 <= iVar3)) {
      QByteArray::mid((int)&puStack_38,(int)param_1);
      puVar1 = local_3c;
      uVar5 = 0;
      local_3c = puStack_38;
      puStack_38 = puVar1;
      FUN_414d7bbc(&puStack_38);
    }
    else {
      QByteArray::mid((int)&local_34,(int)param_1);
      puVar1 = local_34;
      local_34 = local_3c;
      local_3c = puVar1;
      FUN_414d7bbc(&local_34);
    }
    QByteArray::trimmed();
    puVar1 = local_30;
    local_30 = local_3c;
    local_3c = puVar1;
    FUN_414d7bbc((QByteArray *)&local_30);
    iVar3 = qstricmp(local_3c + *(int *)(local_3c + 0xc),"general");
    if (iVar3 == 0) {
      QString::clear();
    }
    else {
      iVar3 = qstricmp(local_3c + *(int *)(local_3c + 0xc),"%general");
      if (iVar3 == 0) {
        FUN_414dabe4((QByteArray *)&local_30,local_3c + *(int *)(local_3c + 0xc) + 1);
        FUN_414dac3c(&local_50,local_30,uStack_2c);
      }
      else {
        QString::clear();
        FUN_4156b830(&local_3c,0,*(undefined4 *)(local_3c + 4),&local_50);
      }
      FUN_414e76c0(&local_50,0x2f);
    }
    FUN_414d7bbc(&local_3c);
  } while( true );
}
