// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLatin1_helper、FUN_00022f3c、FUN_00022ea8、QByteArray::append、FUN_00034b94，操作全局量 DAT_00044a49、LAB_0003528a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000351ac
// 地址：0x351ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000351ac(int param_1)

{
  QByteArray *pQVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  QByteArray *local_90;
  QString aQStack_8c [4];
  QByteArray *local_88;
  int iStack_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  QByteArray *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  undefined4 local_2c;

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x14);
  if (*(int *)(iVar3 + 0xc) != 0) {
    iVar6 = *(int *)(iVar3 + 0x14);
    while (iVar3 + 8 != iVar6) {
      iVar7 = 0;
      local_80 = &QListData::shared_null;
      local_4c = 0;
      local_48 = auStack_40;
      local_7c = &QArrayData::shared_null;
      local_78 = (QByteArray *)&QArrayData::shared_null;
      local_6c = 0;
      local_68 = auStack_60;
      local_30 = &QArrayData::shared_null;
      local_70 = 4;
      local_50 = 4;
      QString::toLatin1_helper((QString *)&local_88);
      pQVar1 = local_88;
      local_88 = local_78;
      local_78 = pQVar1;
      FUN_00022f3c((QString *)&local_88);
      local_90 = local_78;
      FUN_00022ea8();
      cVar2 = (char)(QByteArray *)&local_90;
      QByteArray::append(cVar2);
      while( true ) {
        iVar4 = *(int *)(iVar6 + 0x14);
        if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar7) break;
        uVar5 = *(undefined4 *)(iVar4 + (*(int *)(iVar4 + 8) + iVar7) * 4 + 0x10);
        QString::toLatin1_helper(aQStack_8c);
        FUN_00034b94((QString *)&local_88,param_1,aQStack_8c,iVar6 + 0x18,&DAT_00044a49,iVar7,uVar5)
        ;
        FUN_00022f3c(aQStack_8c);
        piVar8 = &iStack_84;
        if (local_88 == (QByteArray *)0x0) {
          FUN_00022f3c(piVar8);
          FUN_00022f3c((QByteArray *)&local_90);
          goto LAB_0003528a;
        }
        FUN_000361cc(&local_70,(QString *)&local_88);
        iVar7 = iVar7 + 1;
        QString::toLatin1_helper(aQStack_8c);
        FUN_00036268(&local_80,aQStack_8c);
        FUN_00022f3c(aQStack_8c);
        QByteArray::append((QByteArray *)&local_90);
        QByteArray::append(cVar2);
        FUN_00022f3c(piVar8);
      }
      if (local_80[3] == local_80[2]) {
        QByteArray::append(cVar2);
      }
      else {
        iStack_84 = *(int *)(local_90 + 4) + -1;
        local_88 = (QByteArray *)&local_90;
        FUN_00035f0a((QString *)&local_88,0x29);
      }
      local_2c = 0x46;
      QMetaObject::normalizedSignature((char *)&local_88);
      FUN_00036a86(param_1,(QString *)&local_88,&local_80);
      FUN_00022f3c((QString *)&local_88);
      FUN_00022f3c((QByteArray *)&local_90);
LAB_0003528a:
      FUN_00036022(&local_80);
      iVar6 = QMapNodeBase::nextNode();
    }
  }
  return;
}
