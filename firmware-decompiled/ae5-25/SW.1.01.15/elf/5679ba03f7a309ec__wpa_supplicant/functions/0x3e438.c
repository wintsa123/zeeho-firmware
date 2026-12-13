// 功能：功能未能确认；函数体调用了 FUN_0003e260、FUN_0003d8dc。
// 名称：FUN_0003e438
// 地址：0x3e438
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e438(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0003e260(param_1,param_2 + 0xc);
  FUN_0003d8dc(param_1,param_2);
  return uVar1;
}
