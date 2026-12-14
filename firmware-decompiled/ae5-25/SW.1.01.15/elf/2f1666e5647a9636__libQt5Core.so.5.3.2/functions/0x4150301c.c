// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::insert、QString::append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4150301c
// 地址：0x4150301c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4150301c(undefined4 param_1,undefined4 param_2,undefined4 param_3,QString *param_4,
                      int param_5,uint param_6,uint param_7,char param_8,char param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  QString *pQVar4;

  pQVar4 = param_4;
  if (param_5 < 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      QString::insert(param_4,0,param_1);
    } while (-iVar2 != param_5 && iVar2 <= -param_5);
    param_5 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)param_4 + 4);
    if (iVar2 < param_5) {
      do {
        iVar2 = iVar2 + 1;
        QString::append(param_4,param_1);
      } while (param_5 != iVar2);
    }
  }
  if (param_7 == 1) {
    for (uVar3 = *(int *)(*(int *)param_4 + 4) - param_5; uVar1 = param_6, uVar3 < param_6;
        uVar3 = uVar3 + 1) {
      QString::append(param_4,param_1);
    }
  }
  else {
    uVar1 = param_7;
    if (param_7 == 2) {
      for (uVar3 = *(uint *)(*(int *)param_4 + 4); uVar1 = param_6, uVar3 < param_6;
          uVar3 = uVar3 + 1) {
        QString::append(param_4,param_1);
      }
    }
  }
  if ((param_8 != '\0') || (uVar1 = *(uint *)(*(int *)param_4 + 4), param_5 < (int)uVar1)) {
    QString::insert(param_4,param_5,param_2,uVar1,pQVar4);
  }
  iVar2 = param_5;
  if (param_9 != '\0') {
    while (iVar2 = iVar2 + -3, 0 < iVar2) {
      QString::insert(param_4,iVar2,param_3);
    }
  }
  if (param_5 == 0) {
    QString::insert(param_4,0,param_1);
  }
  return param_4;
}
