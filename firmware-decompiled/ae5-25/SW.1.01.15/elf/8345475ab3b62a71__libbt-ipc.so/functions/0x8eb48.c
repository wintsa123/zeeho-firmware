// 功能：执行有符号 32 位除以有符号 16 位并把结果截断为 16 位。
// 名称：WebRtcSpl_DivW32W16ResW16
// 地址：0x8eb48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DivW32W16ResW16(undefined4 param_1,int param_2)

{
  short sVar1;

  if (param_2 == 0) {
    return 0x7fff;
  }
  sVar1 = __aeabi_idiv();
  return (int)sVar1;
}
