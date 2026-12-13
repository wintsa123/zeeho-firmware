// 功能：功能未能确认；可见调用方 webrtc::intelligibility::VarianceArray::BlockedStep。
// 名称：FUN_00050cb8
// 地址：0x50cb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00050cb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 uVar1;

  uVar1 = FUN_00050c8c(*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4),param_1,param_2);
  *param_4 = uVar1;
  return;
}
