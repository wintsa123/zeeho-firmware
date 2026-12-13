// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：WebRtcSpl_DivU32U16
// 地址：0x27b3e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_DivU32U16(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00043730();
  }
  return uVar1;
}
