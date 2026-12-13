// 功能：功能未能确认；可见对 QString::indexOf、QString::clear 的调用。
// 名称：FUN_41566b70
// 地址：0x41566b70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41566b70(int param_1,QString *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = QString::indexOf(param_2,0x3a,param_3,1);
  uVar2 = uVar1;
  if (param_4 <= uVar1) {
    uVar2 = param_4;
  }
  FUN_41566ac8(param_1,param_2,param_3,uVar2);
  if (uVar1 < param_4) {
    FUN_41566b04(param_1,param_2,uVar1 + 1,param_4);
    return;
  }
  QString::clear();
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfb;
  return;
}
