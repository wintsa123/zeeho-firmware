// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156ad8e、QString::truncate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156ad98
// 地址：0x4156ad98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156ad98(QString *param_1)

{
  short sVar1;
  int iVar2;
  int extraout_r1;

  iVar2 = *(int *)(*(int *)param_1 + 4);
  while( true ) {
    if (iVar2 + -1 < 0) {
      return;
    }
    sVar1 = FUN_4156ad8e(*(undefined4 *)param_1);
    if ((sVar1 != 0x20) && (sVar1 != 9)) break;
    QString::truncate(param_1,extraout_r1);
    iVar2 = extraout_r1;
  }
  return;
}
