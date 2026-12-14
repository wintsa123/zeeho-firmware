// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLower、FUN_414d5462、QString::count、QString::indexOf、QString::mid，操作全局量 LAB_415cdca6、LAB_415cde00，根据条件分支处理，包含循环遍历。
// 名称：FUN_415cdc92
// 地址：0x415cdc92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415cdc92(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  QString *pQVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  QString *local_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;

  puStack_1c = param_2;
  uStack_18 = param_3;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_20 = param_1;
    QString::toLower();
  }
  else {
    local_20 = (QString *)*param_2;
    FUN_414d5462();
  }
  iVar7 = *(int *)(*(int *)param_1 + 4);
  if (iVar7 == 0) {
LAB_415cdca6:
    uVar6 = 0;
  }
  else {
    iVar8 = *(int *)(local_20 + 4);
    iVar1 = QString::count(param_1,0x2a,1);
    if ((*(short *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)) == 0x2a) &&
       (iVar2 = QString::indexOf(param_1,0x5b,0,1), iVar2 == -1)) {
      if (iVar1 == 1) {
        if (iVar7 <= iVar8 + 1) {
          pQVar4 = local_20 + *(int *)(local_20 + 0xc) + (iVar8 + 0x7fffffff) * 2 + 2;
          psVar3 = (short *)(*(int *)param_1 +
                            *(int *)(*(int *)param_1 + 0xc) + (iVar7 + 0x7fffffff) * 2);
          for (; iVar1 < iVar7; iVar1 = iVar1 + 1) {
            pQVar4 = pQVar4 + -2;
            if (*(short *)pQVar4 != *psVar3) break;
            psVar3 = psVar3 + -1;
          }
LAB_415cde00:
          uVar6 = (uint)(iVar1 == iVar7);
          goto LAB_415cdca8;
        }
        goto LAB_415cdca6;
      }
    }
    else if (iVar1 == 1) {
      iVar5 = *(int *)param_1;
      iVar2 = *(int *)(iVar5 + 0xc);
      if (*(short *)(iVar5 + (iVar7 + -1) * 2 + iVar2) == 0x2a) {
        if (iVar7 <= iVar8 + 1) {
          if (*(short *)(iVar5 + iVar2) == 0x2a) {
            QString::mid((int)&puStack_1c,(int)param_1);
            iVar7 = QString::indexOf((QString *)&local_20,(QRegExp *)&puStack_1c,0,1);
            uVar6 = (uint)(iVar7 != -1);
            FUN_414d7bdc((QRegExp *)&puStack_1c);
            goto LAB_415cdca8;
          }
          psVar3 = (short *)(iVar5 + iVar2);
          while ((iVar1 < iVar7 &&
                 (*(short *)(local_20 + iVar1 * 2 + *(int *)(local_20 + 0xc) + -2) == *psVar3))) {
            iVar1 = iVar1 + 1;
            psVar3 = psVar3 + 1;
          }
          goto LAB_415cde00;
        }
        goto LAB_415cdca6;
      }
    }
    iVar7 = QString::indexOf(param_1,0x5b,0,1);
    if (((iVar7 == -1) && (iVar1 == 0)) && (iVar7 = QString::indexOf(param_1,0x3f,0,1), iVar7 != 0))
    {
      uVar6 = operator==(param_1,(QString *)&local_20);
    }
    else {
      QRegExp::QRegExp((QRegExp *)&puStack_1c,param_1,1,4);
      uVar6 = QRegExp::exactMatch((QRegExp *)&puStack_1c,(QString *)&local_20);
      QRegExp::~QRegExp((QRegExp *)&puStack_1c);
    }
  }
LAB_415cdca8:
  FUN_414d7bdc((QString *)&local_20);
  return uVar6;
}
