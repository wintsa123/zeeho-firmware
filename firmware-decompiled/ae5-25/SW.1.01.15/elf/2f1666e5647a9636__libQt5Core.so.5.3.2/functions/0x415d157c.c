// 功能：功能未能确认；可见对 QStringRef::toString、QString::toUInt 的调用。
// 名称：FUN_415d157c
// 地址：0x415d157c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d157c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool local_29;
  QString aQStack_28 [4];
  int local_24;
  int iStack_20;
  int local_1c;

  local_29 = true;
  piVar1 = (int *)FUN_415d7aa6();
  if ((short)piVar1[3] == 0x78) {
    local_24 = param_1 + 0x198;
    iStack_20 = *piVar1 + piVar1[2] + 1;
    local_1c = (piVar1[1] - piVar1[2]) + -1;
    QStringRef::toString();
    iVar2 = QString::toUInt(aQStack_28,&local_29,0x10);
  }
  else {
    FUN_415d7ade(&local_24,param_1,param_2);
    QStringRef::toString();
    iVar2 = QString::toUInt(aQStack_28,&local_29,10);
  }
  FUN_414d7bdc(aQStack_28);
  if ((((iVar2 - 9U < 2) || (iVar2 == 0xd)) || (iVar2 - 0x20U < 0xd7e0)) ||
     ((iVar2 - 0xe000U < 0x1ffe || (iVar2 - 0x10000U < 0x100000)))) {
    if (local_29 == false) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
