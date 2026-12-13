// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0009132e
// 地址：0x9132e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009132e(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 0xf0), pcVar2 == (code *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520));
  }
  return uVar1;
}
