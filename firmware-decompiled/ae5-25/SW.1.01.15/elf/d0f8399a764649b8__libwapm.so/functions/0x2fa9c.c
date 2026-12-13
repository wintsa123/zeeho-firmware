// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x3690 处的操作。
// 名称：WebRtcAecm_Control
// 地址：0x2fa9c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_Control(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x3690) = param_3;
  *(undefined2 *)(param_1 + 0x3692) = param_2;
  return 0;
}
