// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// 名称：InitializeDNSMessage
// 地址：0x152ef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void InitializeDNSMessage(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  return;
}
