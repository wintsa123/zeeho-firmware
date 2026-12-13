// 功能：功能未能确认；可见调用方 QUrl::setPath。
// 名称：FUN_41566b40
// 地址：0x41566b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41566b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  FUN_415641dc(local_14,param_2,&DAT_4167f4de,param_3,param_4);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = local_14[0];
  local_14[0] = uVar1;
  FUN_414d7bdc(local_14);
  return;
}
