// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::isDir、QFileInfo::size、QFileInfo::suffix、QString::toLower、FUN_414d7bdc，操作全局量 LAB_41550974、LAB_41550afe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415508b4
// 地址：0x415508b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415508b4(uint *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  QString *pQVar4;
  longlong lVar5;
  longlong lVar6;
  uint *puStack_30;
  QString *local_2c;
  QString *pQStack_28;

  puStack_30 = param_1;
  local_2c = param_2;
  pQStack_28 = param_3;
  if ((int)(*param_1 << 0x1d) < 0) {
    iVar1 = QFileInfo::isDir((QFileInfo *)(param_2 + 8));
    iVar2 = QFileInfo::isDir((QFileInfo *)(param_3 + 8));
    if (iVar1 != iVar2) {
      uVar3 = QFileInfo::isDir((QFileInfo *)(param_2 + 8));
      return uVar3;
    }
  }
  if ((int)(*param_1 << 0x1a) < 0) {
    iVar1 = QFileInfo::isDir((QFileInfo *)(param_2 + 8));
    iVar2 = QFileInfo::isDir((QFileInfo *)(param_3 + 8));
    if (iVar1 != iVar2) {
      uVar3 = QFileInfo::isDir((QFileInfo *)(param_2 + 8));
      return (uVar3 ^ 1) & 0xff;
    }
  }
  uVar3 = *param_1 & 0x83;
  if (uVar3 == 2) {
    lVar5 = QFileInfo::size((QFileInfo *)(param_3 + 8));
    lVar6 = QFileInfo::size((QFileInfo *)(param_2 + 8));
    lVar5 = lVar5 - lVar6;
    if (lVar5 < 0) {
      lVar5 = -1;
    }
    uVar3 = (uint)lVar5;
    if ((int)(uint)(uVar3 == 0) <= (int)((ulonglong)lVar5 >> 0x20)) {
      uVar3 = 1;
    }
LAB_41550974:
    if (uVar3 != 0) goto LAB_41550afe;
  }
  else {
    if (uVar3 == 0x80) {
      uVar3 = *param_1 & 0x10;
      if (*(undefined1 **)(param_2 + 4) == QArrayData::shared_null) {
        if (uVar3 == 0) {
          QFileInfo::suffix();
        }
        else {
          QFileInfo::suffix();
          QString::toLower();
        }
        pQVar4 = *(QString **)(param_2 + 4);
        *(QString **)(param_2 + 4) = local_2c;
        local_2c = pQVar4;
        FUN_414d7bdc(&local_2c);
        if (uVar3 != 0) {
          FUN_414d7bdc(&puStack_30);
        }
      }
      if (*(undefined1 **)(param_3 + 4) == QArrayData::shared_null) {
        if (uVar3 == 0) {
          QFileInfo::suffix();
        }
        else {
          QFileInfo::suffix();
          QString::toLower();
        }
        pQVar4 = *(QString **)(param_3 + 4);
        *(QString **)(param_3 + 4) = local_2c;
        local_2c = pQVar4;
        FUN_414d7bdc(&local_2c);
        if (uVar3 != 0) {
          FUN_414d7bdc(&puStack_30);
        }
      }
      if ((int)(*param_1 << 0x19) < 0) {
        uVar3 = QString::localeAwareCompare(param_2 + 4,param_3 + 4);
      }
      else {
        uVar3 = QString::compare(param_2 + 4,param_3 + 4,1);
      }
      goto LAB_41550974;
    }
    if (uVar3 == 1) {
      QFileInfo::lastModified();
      QFileInfo::lastModified();
      QDateTime::setTimeSpec((QDateTime *)&puStack_30,1);
      QDateTime::setTimeSpec((QDateTime *)&local_2c,1);
      uVar3 = QDateTime::secsTo((QDateTime *)&puStack_30);
      QDateTime::~QDateTime((QDateTime *)&local_2c);
      QDateTime::~QDateTime((QDateTime *)&puStack_30);
      goto LAB_41550974;
    }
    if (uVar3 == 3) {
      uVar3 = 0;
      goto LAB_41550afe;
    }
  }
  uVar3 = *param_1 & 0x10;
  if (*(undefined1 **)param_2 == QArrayData::shared_null) {
    if (uVar3 == 0) {
      QFileInfo::fileName();
    }
    else {
      QFileInfo::fileName();
      QString::toLower();
    }
    pQVar4 = *(QString **)param_2;
    *(QString **)param_2 = local_2c;
    local_2c = pQVar4;
    FUN_414d7bdc(&local_2c);
    if (uVar3 != 0) {
      FUN_414d7bdc(&puStack_30);
    }
  }
  if (*(undefined1 **)param_3 == QArrayData::shared_null) {
    if (uVar3 == 0) {
      QFileInfo::fileName();
    }
    else {
      QFileInfo::fileName();
      QString::toLower();
    }
    pQVar4 = *(QString **)param_3;
    *(QString **)param_3 = local_2c;
    local_2c = pQVar4;
    FUN_414d7bdc(&local_2c);
    if (uVar3 != 0) {
      FUN_414d7bdc(&puStack_30);
    }
  }
  if ((int)(*param_1 << 0x19) < 0) {
    uVar3 = QString::localeAwareCompare(param_2,param_3);
  }
  else {
    uVar3 = QString::compare(param_2,param_3,1);
  }
LAB_41550afe:
  if ((int)(*param_1 << 0x1c) < 0) {
    uVar3 = (uint)(0 < (int)uVar3);
  }
  else {
    uVar3 = uVar3 >> 0x1f;
  }
  return uVar3;
}
