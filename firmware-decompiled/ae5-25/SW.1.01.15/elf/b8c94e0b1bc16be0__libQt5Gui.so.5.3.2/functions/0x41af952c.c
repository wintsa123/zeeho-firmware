// 功能：功能未能确认；可见调用方 QImageReader::read。
// 名称：FUN_41af952c
// 地址：0x41af952c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41af952c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  FUN_41ae346c(local_14,param_3,param_2);
  uVar1 = *param_1;
  *param_1 = local_14[0];
  local_14[0] = uVar1;
  FUN_41ad6ade(local_14);
  return param_1;
}
