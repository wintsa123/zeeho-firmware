// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_ResetResample22khzTo8khz
// 地址：0x28ae6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_ResetResample22khzTo8khz(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 + -4);
  do {
    puVar1 = puVar2 + 1;
    *puVar1 = 0;
    puVar2[9] = 0;
    puVar2[0x11] = 0;
    puVar2[0x19] = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x1c));
  return;
}
