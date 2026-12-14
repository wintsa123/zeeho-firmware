// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_4156ad8e、QString::remove、QString::truncate，操作全局量 LAB_4156b3c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156b390
// 地址：0x4156b390
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156b390(QString *param_1,undefined4 *param_2)

{
  short sVar1;
  int extraout_r1;
  int iVar2;

  iVar2 = 0;
  *(undefined4 *)param_1 = *param_2;
  FUN_414d5462();
  while (iVar2 < *(int *)(*(int *)param_1 + 4)) {
    while (sVar1 = FUN_4156ad8e(*(undefined4 *)param_1,iVar2), sVar1 == 0x2f) {
      QString::remove(param_1,extraout_r1,1);
      if (iVar2 == *(int *)(*(int *)param_1 + 4)) goto LAB_4156b3c4;
    }
    while( true ) {
      sVar1 = FUN_4156ad8e(*(undefined4 *)param_1,iVar2);
      iVar2 = iVar2 + 1;
      if (sVar1 == 0x2f) break;
      if (iVar2 == *(int *)(*(int *)param_1 + 4)) {
        return param_1;
      }
    }
  }
LAB_4156b3c4:
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    QString::truncate(param_1,iVar2 + -1);
  }
  return param_1;
}
