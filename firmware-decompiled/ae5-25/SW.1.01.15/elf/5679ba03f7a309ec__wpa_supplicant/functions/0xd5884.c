// 功能：功能未能确认；函数体调用了 FUN_000256e6。
// 名称：FUN_000d5884
// 地址：0xd5884
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d5884(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x31c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000256e6(param_2,param_3,&LAB_000d5e14_1,param_1,0,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
