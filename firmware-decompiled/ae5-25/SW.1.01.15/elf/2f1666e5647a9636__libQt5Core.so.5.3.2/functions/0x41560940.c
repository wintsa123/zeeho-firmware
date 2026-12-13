// 功能：功能未能确认；可见对 QSystemError::toString、QAbstractFileEngine::setError 的调用。
// 名称：FUN_41560940
// 地址：0x41560940
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560940(QAbstractFileEngine *param_1,undefined4 param_2,undefined4 param_3,
                undefined4 param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [24];
  undefined4 uStack_10;

  uStack_10 = param_4;
  FUN_41570f20();
  iVar1 = *(int *)(param_1 + 4);
  local_30 = 0;
  uStack_2c = 0;
  FUN_41573570(auStack_28,param_2);
  iVar1 = FUN_4157742c(iVar1 + 0x10,auStack_28,&local_30);
  FUN_4154ead6(auStack_28);
  if (iVar1 == 0) {
    QSystemError::toString();
    QAbstractFileEngine::setError(param_1,10,auStack_28);
    FUN_414d7bdc(auStack_28);
  }
  return iVar1;
}
