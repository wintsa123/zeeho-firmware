// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractEventDispatcher::aboutToBlock、QAbstractEventDispatcher::awake，根据条件分支处理。
// 名称：FUN_415db650
// 地址：0x415db650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415db650(QAbstractEventDispatcher *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    if (param_3 == 0) {
      QAbstractEventDispatcher::aboutToBlock(param_1);
      return;
    }
    if (param_3 == 1) {
      QAbstractEventDispatcher::awake(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QAbstractEventDispatcher::aboutToBlock) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QAbstractEventDispatcher::awake) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
