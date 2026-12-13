// 功能：功能未能确认；可见对 QSystemError::toString、QAbstractFileEngine::setError 的调用。
// 名称：FUN_41576974
// 地址：0x41576974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41576974(QAbstractFileEngine *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_415774c6(*(int *)(param_1 + 4) + 0x10,param_2,&local_20);
  if (iVar1 == 0) {
    QSystemError::toString();
    QAbstractFileEngine::setError(param_1,0xd,auStack_24);
    FUN_414d7bdc(auStack_24);
  }
  return iVar1;
}
