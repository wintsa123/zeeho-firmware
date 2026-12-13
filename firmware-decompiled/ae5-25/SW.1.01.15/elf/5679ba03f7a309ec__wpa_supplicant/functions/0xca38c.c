// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000ca38c
// 地址：0xca38c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca38c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_00020a34(param_1,5,"Invalid bss expiration count %u",0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00020a34(param_1,2,"Setting bss expiration scan count: %u",param_2,param_4);
    uVar1 = 0;
    *(int *)(*(int *)(param_1 + 0xcc) + 0x150) = param_2;
  }
  return uVar1;
}
