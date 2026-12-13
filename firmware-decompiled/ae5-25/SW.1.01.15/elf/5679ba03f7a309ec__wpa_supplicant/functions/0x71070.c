// 功能：功能未能确认；函数体调用了 FUN_000b17d4、FUN_000ab5fc。
// 名称：FUN_00071070
// 地址：0x71070
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00071070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_000b17d4(*(undefined4 *)(param_1 + 4));
  FUN_000ab5fc(uVar1,param_2,param_3,param_4);
  return;
}
