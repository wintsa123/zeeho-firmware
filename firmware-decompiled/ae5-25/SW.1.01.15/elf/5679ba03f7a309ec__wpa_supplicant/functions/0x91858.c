// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00091858
// 地址：0x91858
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00091858(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 0x114), pcVar2 == (code *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520));
  }
  return uVar1;
}
