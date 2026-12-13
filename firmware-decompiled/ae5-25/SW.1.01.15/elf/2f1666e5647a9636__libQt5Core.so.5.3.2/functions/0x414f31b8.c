// 功能：功能未能确认；可见对 QString::arg、__aeabi_idiv 的调用。
// 名称：FUN_414f31b8
// 地址：0x414f31b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414f31b8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 in_stack_ffffffc8;
  undefined2 uVar2;
  undefined *local_2c;
  undefined1 auStack_28 [4];
  undefined1 *local_24 [2];

  uVar2 = (undefined2)((uint)in_stack_ffffffc8 >> 0x10);
  if (param_2 == 0) {
    local_2c = &DAT_415e18a8;
  }
  else {
    local_2c = &DAT_415e18c8;
  }
  local_24[0] = QArrayData::shared_null;
  FUN_414d7bdc(local_24);
  if (param_3 < 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x2b;
  }
  QString::arg(auStack_28,&local_2c,uVar1,0,CONCAT22(uVar2,0x20));
  if (param_3 < 0) {
    param_3 = -param_3;
  }
  uVar1 = __aeabi_idiv(param_3,0xe10);
  QString::arg(local_24,auStack_28,uVar1,2,10,0x30);
  uVar1 = __aeabi_idiv(param_3,0x3c);
  __aeabi_idivmod(uVar1,0x3c);
  QString::arg(param_1,local_24,extraout_r1,2,10,0x30);
  FUN_414d7bdc(local_24);
  FUN_414d7bdc(auStack_28);
  FUN_414d7bdc(&local_2c);
  return param_1;
}
