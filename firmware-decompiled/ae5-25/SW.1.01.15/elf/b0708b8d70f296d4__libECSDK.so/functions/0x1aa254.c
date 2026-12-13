// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x128 处的操作。
// 名称：FUN_001aa254
// 地址：0x1aa254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001aa254(int param_1)

{
  code *pcVar1;

  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x128));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x11c));
  *(undefined4 *)(param_1 + 0x11c) = 0;
  FUN_001aa294(param_1 + 0x130);
  FUN_001aa294(param_1 + 0x344);
  return;
}
