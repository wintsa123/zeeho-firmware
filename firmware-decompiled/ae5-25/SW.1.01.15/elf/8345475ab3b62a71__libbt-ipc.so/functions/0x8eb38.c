// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：WebRtcSpl_DivW32W16
// 地址：0x8eb38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_DivW32W16(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0x7fffffff;
  }
  uVar1 = __aeabi_idiv();
  return uVar1;
}
