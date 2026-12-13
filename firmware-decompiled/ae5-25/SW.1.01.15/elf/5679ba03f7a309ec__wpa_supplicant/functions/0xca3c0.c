// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_000ca3c0
// 地址：0xca3c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca3c0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    FUN_00020a34(param_1,5,"Invalid scan interval %d",param_2,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00020a34(param_1,2,"Setting scan interval: %d sec",param_2,param_4);
    FUN_000d57ce(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
