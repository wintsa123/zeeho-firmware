// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：WebRtcAec_aec_core
// 地址：0x7fb60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_aec_core(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  return uVar1;
}
