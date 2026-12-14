// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414dabfa、FUN_414d7bdc、FUN_414d7bbc、QString::clear，操作全局量 DAT_4168a095、LAB_41511786，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x415116fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QString&) */

QDataStream * operator>>(QDataStream *param_1,QString *param_2)

{
  ushort *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_30;
  undefined1 *local_2c;
  int local_28;
  char *pcStack_24;

  if (*(int *)(param_1 + 0x10) == 1) {
    local_2c = QArrayData::shared_null;
    operator>>(param_1,(QByteArray *)&local_2c);
    puVar2 = local_2c + *(int *)(local_2c + 0xc);
    if (puVar2 == (undefined1 *)0x0) {
      iVar4 = 0;
    }
    else {
      for (iVar4 = 0; (*(int *)(local_2c + 4) != iVar4 && (puVar2[iVar4] != '\0'));
          iVar4 = iVar4 + 1) {
      }
    }
    FUN_414dabfa(&local_28,puVar2,iVar4);
    iVar4 = *(int *)param_2;
    *(int *)param_2 = local_28;
    local_28 = iVar4;
    FUN_414d7bdc(&local_28);
    FUN_414d7bbc((QByteArray *)&local_2c);
  }
  else {
    local_30 = 0;
    QDataStream::operator>>(param_1,(int *)&local_30);
    if (local_30 == 0xffffffff) {
      QString::clear();
    }
    else if (local_30 == 0) {
      FUN_414dabe4(&local_28,&DAT_4168a095);
      uVar3 = QString::fromLatin1_helper(pcStack_24,local_28);
      local_2c = *(undefined1 **)param_2;
      *(undefined4 *)param_2 = uVar3;
      FUN_414d7bdc(&local_2c);
    }
    else if ((local_30 & 1) == 0) {
      uVar8 = local_30 >> 1;
      uVar7 = 0;
      while (uVar7 < uVar8) {
        uVar6 = uVar8 - uVar7;
        if (0xfffff < uVar6) {
          uVar6 = 0x100000;
        }
        QString::resize(param_2,uVar7 + uVar6);
        iVar4 = FUN_415126f8(param_2);
        iVar4 = QDataStream::readRawData(param_1,(char *)(iVar4 + uVar7 * 2),uVar6 * 2);
        if (uVar6 * 2 != iVar4) {
          QString::clear();
          uVar3 = 1;
          goto LAB_41511786;
        }
        uVar7 = uVar7 + uVar6;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        puVar1 = (ushort *)FUN_415126f8(param_2);
        puVar5 = puVar1 + uVar8;
        for (; puVar1 != puVar5; puVar1 = puVar1 + 1) {
          *puVar1 = *puVar1 << 8 | *puVar1 >> 8;
        }
      }
    }
    else {
      QString::clear();
      uVar3 = 2;
LAB_41511786:
      QDataStream::setStatus(param_1,uVar3);
    }
  }
  return param_1;
}
