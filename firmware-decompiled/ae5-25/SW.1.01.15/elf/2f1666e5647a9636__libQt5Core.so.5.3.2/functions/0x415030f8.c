// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::append、QString::insert、FUN_414fe55e、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415030f8
// 地址：0x415030f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415030f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined2 param_5,undefined2 param_6,QString *param_7,undefined4 param_8,
                      uint param_9,int param_10,char param_11)

{
  uint uVar1;
  QString aQStack_2c [8];

  if (param_10 == 1) {
    for (uVar1 = *(uint *)(*(int *)param_7 + 4); uVar1 < param_9 + 1; uVar1 = uVar1 + 1) {
      QString::append(param_7,param_1);
    }
  }
  else if (param_10 == 2) {
    for (uVar1 = *(uint *)(*(int *)param_7 + 4); uVar1 < param_9; uVar1 = uVar1 + 1) {
      QString::append(param_7,param_1);
    }
  }
  if ((param_11 != '\0') || (1 < *(int *)(*(int *)param_7 + 4))) {
    QString::insert(param_7,1,param_2);
  }
  QString::append(param_7,param_3);
  FUN_414fe55e(aQStack_2c,param_1,param_4,param_5,param_6);
  QString::append(param_7,aQStack_2c);
  FUN_414d7bdc(aQStack_2c);
  return param_7;
}
