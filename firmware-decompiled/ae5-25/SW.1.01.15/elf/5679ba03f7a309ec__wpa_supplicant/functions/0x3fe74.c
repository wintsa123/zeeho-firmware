// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0003fe74
// 地址：0x3fe74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fe74(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;

  pcVar1 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x1b];
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(**(undefined4 **)(param_1 + 0x3e4),param_1 + 100,*(undefined4 *)(param_1 + 0x148),
              param_1 + 0x44,*(undefined4 *)(param_1 + 0x144),param_1 + 0x2cc,param_3);
  }
  return;
}
