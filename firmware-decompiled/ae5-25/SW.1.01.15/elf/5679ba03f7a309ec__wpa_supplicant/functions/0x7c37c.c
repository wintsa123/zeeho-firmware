// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0007c37c
// 地址：0x7c37c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0007c37c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = FUN_000b11e6(param_2,param_3,param_4,param_5);
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = FUN_000b1260();
    return uVar1;
  }
  return 0xffffffff;
}
