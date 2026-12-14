// 功能：实现 WebRtcSpl_DivU32U16：处理相关业务逻辑；调用 FUN_00043730，根据条件分支处理，返回处理结果。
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
