// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414d7bdc、QString::indexOf、QString::left、QString::remove，使用字符串 "[General]"，并访问全局量 LAB_4156e69e，根据条件分支处理。
// 名称：FUN_4156e508
// 地址：0x4156e508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4156e508(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  QMapNodeBase *pQVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  bool bVar12;
  QVariant *this;
  longlong lVar13;
  undefined1 *local_50;
  uint *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  uint local_3c;
  undefined *local_38;
  undefined1 *local_34;
  undefined4 local_30;

  local_50 = QMapDataBase::shared_null;
  iVar5 = *param_3;
  if (*(int *)(iVar5 + 0xc) == 0) {
    local_4c = (uint *)(iVar5 + 8);
  }
  else {
    local_4c = *(uint **)(iVar5 + 0x14);
  }
  while (local_4c != (uint *)(*param_3 + 8)) {
    local_48 = QArrayData::shared_null;
    local_38 = (undefined *)local_4c[3];
    FUN_414d5462();
    local_40 = local_38;
    FUN_414d5462();
    local_3c = 0xffffffff;
    FUN_414d7bdc((QVariant *)&local_38);
    iVar5 = QString::indexOf((QString *)&local_40,0x2f,0,1);
    if (iVar5 != -1) {
      QString::left((int)&local_38);
      puVar1 = local_48;
      local_48 = local_38;
      local_38 = puVar1;
      FUN_414d7bdc((QVariant *)&local_38);
      QString::remove((QString *)&local_40,0,iVar5 + 1);
    }
    FUN_41570b62(&local_50);
    puVar1 = (undefined1 *)FUN_4156f766(local_50,(QString *)&local_48);
    if (puVar1 == (undefined1 *)0x0) {
      local_38 = (undefined1 *)0xffffffff;
      local_34 = QMapDataBase::shared_null;
      FUN_41570b62(&local_50);
      bVar12 = true;
      puVar4 = local_50 + 8;
      puVar11 = *(undefined1 **)(local_50 + 0xc);
      while (puVar11 != (undefined1 *)0x0) {
        iVar5 = operator<((QString *)(puVar11 + 0xc),(QString *)&local_48);
        if (iVar5 != 0) {
          puVar6 = *(undefined1 **)(puVar11 + 8);
        }
        else {
          puVar6 = *(undefined1 **)(puVar11 + 4);
          puVar1 = puVar11;
        }
        bVar12 = iVar5 == 0;
        puVar4 = puVar11;
        puVar11 = puVar6;
      }
      if ((puVar1 == (undefined1 *)0x0) ||
         (iVar5 = operator<((QString *)&local_48,(QString *)(puVar1 + 0xc)), iVar5 != 0)) {
        puVar1 = (undefined1 *)
                 FUN_41570a9c(local_50,(QString *)&local_48,(QVariant *)&local_38,puVar4,bVar12);
      }
      else {
        *(undefined **)(puVar1 + 0x10) = local_38;
        if (*(undefined1 **)(puVar1 + 0x14) != local_34) {
          FUN_41570a56(&local_44,&local_34);
          puVar4 = *(undefined1 **)(puVar1 + 0x14);
          *(undefined1 **)(puVar1 + 0x14) = local_44;
          local_44 = puVar4;
          FUN_4157057a(&local_44);
        }
      }
      FUN_4157057a(&local_34);
    }
    if (local_3c < *(uint *)(puVar1 + 0x10)) {
      *(uint *)(puVar1 + 0x10) = local_3c;
    }
    FUN_41570bac(puVar1 + 0x14);
    if (*(int *)(*(int *)(puVar1 + 0x14) + 0xc) == 0) {
LAB_4156e69e:
      local_30 = 0x80000000;
      local_38 = (undefined1 *)0x0;
      FUN_41570bac(puVar1 + 0x14);
      iVar5 = 0;
      bVar12 = true;
      iVar7 = *(int *)(*(int *)(puVar1 + 0x14) + 0xc);
      iVar2 = *(int *)(puVar1 + 0x14) + 8;
      while (iVar10 = iVar7, iVar10 != 0) {
        iVar2 = FUN_4156ad54(iVar10 + 0xc,(QString *)&local_40);
        if (iVar2 != 0) {
          iVar7 = *(int *)(iVar10 + 8);
        }
        else {
          iVar7 = *(int *)(iVar10 + 4);
          iVar5 = iVar10;
        }
        bVar12 = iVar2 == 0;
        iVar2 = iVar10;
      }
      if ((iVar5 == 0) || (iVar7 = FUN_4156ad54((QString *)&local_40,iVar5 + 0xc), iVar7 != 0)) {
        iVar5 = FUN_415705ea(*(undefined4 *)(puVar1 + 0x14),(QString *)&local_40,
                             (QVariant *)&local_38,iVar2,bVar12);
      }
      else {
        QVariant::operator=((QVariant *)(iVar5 + 0x18),(QVariant *)&local_38);
      }
      QVariant::~QVariant((QVariant *)&local_38);
    }
    else {
      iVar5 = 0;
      iVar7 = *(int *)(*(int *)(puVar1 + 0x14) + 0xc);
      do {
        iVar2 = FUN_4156ad54(iVar7 + 0xc,(QString *)&local_40);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar7 + 4);
          iVar5 = iVar7;
        }
        else {
          iVar2 = *(int *)(iVar7 + 8);
        }
        iVar7 = iVar2;
      } while (iVar2 != 0);
      if ((iVar5 == 0) || (iVar7 = FUN_4156ad54((QString *)&local_40,iVar5 + 0xc), iVar7 != 0))
      goto LAB_4156e69e;
    }
    QVariant::operator=((QVariant *)(iVar5 + 0x18),(QVariant *)(local_4c + 4));
    FUN_414d7bdc((QString *)&local_40);
    FUN_414d7bdc((QString *)&local_48);
    FUN_4156f0ca(&local_4c);
  }
  iVar5 = *(int *)(local_50 + 4);
  local_4c = (uint *)QArrayData::shared_null;
  if (0 < iVar5) {
    FUN_4156f7a4(&local_4c,0,iVar5,0);
  }
  if (*local_4c < 2) {
    *(byte *)((int)local_4c + 0xb) = *(byte *)((int)local_4c + 0xb) | 0x80;
  }
  if (*(int *)(local_50 + 0xc) != 0) {
    for (pQVar8 = *(QMapNodeBase **)(local_50 + 0x14); pQVar8 != (QMapNodeBase *)(local_50 + 8);
        pQVar8 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar8)) {
      local_38 = *(undefined **)(pQVar8 + 0xc);
      puVar1 = *(undefined1 **)(pQVar8 + 0x10);
      FUN_414d5462();
      local_34 = puVar1;
      FUN_4156f8e4(&local_4c,&local_38);
      FUN_414d7bdc(&local_38);
    }
  }
  FUN_4156f95c(&local_4c);
  iVar7 = (int)local_4c + local_4c[3];
  FUN_4156f95c(&local_4c);
  iVar2 = (int)local_4c + local_4c[3] + local_4c[1] * 8;
  if (iVar7 != iVar2) {
    FUN_4156e434(iVar7,iVar2,(0x1f - LZCOUNT(iVar2 - iVar7 >> 3)) * 2);
    if (iVar2 - iVar7 < 0x81) {
      FUN_41570bf8(iVar7,iVar2,0);
    }
    else {
      iVar10 = iVar7 + 0x80;
      FUN_41570bf8(iVar7,iVar10,0);
      for (; iVar2 != iVar10; iVar10 = iVar10 + 8) {
        FUN_4156b692(iVar10);
      }
    }
  }
  iVar7 = 0;
  do {
    if (iVar5 <= iVar7) {
      uVar9 = 0;
      break;
    }
    puVar1 = (undefined1 *)FUN_4156f766(local_50,(int)local_4c + local_4c[3] + iVar7 * 8);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = local_50 + 8;
    }
    local_48 = QArrayData::shared_null;
    FUN_4156b71c(puVar1 + 0xc,(QByteArray *)&local_48);
    if (*(int *)(local_48 + 4) == 0) {
      pcVar3 = "[General]";
LAB_4156e892:
      QByteArray::operator=((QByteArray *)&local_48,pcVar3);
    }
    else {
      iVar2 = qstricmp(local_48 + *(int *)(local_48 + 0xc),"general");
      if (iVar2 == 0) {
        pcVar3 = "[%General]";
        goto LAB_4156e892;
      }
      QByteArray::prepend((QByteArray *)&local_48,'[');
      QByteArray::append((QByteArray *)&local_48,']');
    }
    if (iVar7 != 0) {
      QByteArray::prepend((QByteArray *)&local_48,'\n');
    }
    QByteArray::operator+=((QByteArray *)&local_48,'\n');
    FUN_4156f0b6(param_2,(QByteArray *)&local_48);
    iVar2 = *(int *)(puVar1 + 0x14);
    if (*(int *)(iVar2 + 0xc) == 0) {
      pQVar8 = (QMapNodeBase *)(iVar2 + 8);
    }
    else {
      pQVar8 = *(QMapNodeBase **)(iVar2 + 0x14);
    }
    for (; pQVar8 != (QMapNodeBase *)(*(int *)(puVar1 + 0x14) + 8);
        pQVar8 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar8)) {
      local_44 = QArrayData::shared_null;
      FUN_4156b71c(pQVar8 + 0xc,(QByteArray *)&local_44);
      QByteArray::operator+=((QByteArray *)&local_44,'=');
      this = (QVariant *)(pQVar8 + 0x18);
      iVar2 = QVariant::type(this);
      if (iVar2 == 0xb) {
LAB_4156e93e:
        QVariant::toList();
        FUN_4156c17c(&local_38,&local_40);
        FUN_4156bb90(&local_38,(QByteArray *)&local_44,*(undefined4 *)(param_1 + 0x50));
        FUN_414dac86(&local_38);
        FUN_4156f1da(&local_40);
      }
      else {
        iVar2 = QVariant::type(this);
        if (iVar2 == 9) {
          QVariant::toList();
          iVar2 = *(int *)(local_38 + 8);
          iVar10 = *(int *)(local_38 + 0xc);
          FUN_4156f1da(&local_38);
          if (iVar10 - iVar2 != 1) goto LAB_4156e93e;
        }
        FUN_4156bc2a(&local_38,this);
        FUN_4156b90e(&local_38,(QByteArray *)&local_44,*(undefined4 *)(param_1 + 0x50));
        FUN_414d7bdc(&local_38);
      }
      QByteArray::operator+=((QByteArray *)&local_44,'\n');
      lVar13 = FUN_4156f0b6(param_2,(QByteArray *)&local_44);
      if (lVar13 == -1) {
        FUN_414d7bbc((QByteArray *)&local_44);
        uVar9 = 1;
        goto LAB_4156e9b2;
      }
      FUN_414d7bbc((QByteArray *)&local_44);
    }
    uVar9 = 0;
LAB_4156e9b2:
    iVar7 = iVar7 + 1;
    FUN_414d7bbc((QByteArray *)&local_48);
  } while (uVar9 == 0);
  FUN_4156f1f0(&local_4c);
  FUN_415705d4(&local_50);
  return uVar9 ^ 1;
}
