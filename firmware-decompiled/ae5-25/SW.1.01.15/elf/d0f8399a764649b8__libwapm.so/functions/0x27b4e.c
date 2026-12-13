// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：WebRtcSpl_DivW32W16
// 地址：0x27b4e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_DivW32W16(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0x7fffffff;
  }
  else {
    uVar1 = FUN_000439a8();
  }
  return uVar1;
}
