// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000911ee
// 地址：0x911ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000911ee(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x51c) != 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 400);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520),param_1 + 0x11,param_2,param_3,param_4,
                        param_5,param_6);
    }
  }
  return uVar1;
}
