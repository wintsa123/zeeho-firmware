// 功能：创建实数 FFT C 实现句柄：校验阶数并分配保存 FFT 阶数的小结构。
// 名称：WebRtcSpl_CreateRealFFTC
// 地址：0x8bf38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint * WebRtcSpl_CreateRealFFTC(uint param_1)

{
  uint *puVar1;

  if (10 < param_1) {
    return (uint *)0x0;
  }
  puVar1 = malloc(4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1;
  }
  return puVar1;
}
