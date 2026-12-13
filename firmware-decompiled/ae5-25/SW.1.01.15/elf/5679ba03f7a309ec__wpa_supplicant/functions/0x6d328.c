// 功能：功能未能确认；函数体调用了 FUN_000c5846、FUN_000208a8。
// 名称：FUN_0006d328
// 地址：0x6d328
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d328(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000c5846(param_1,0x28,"Extended Session Key Generating Function",&DAT_00157976,0,
                       param_2,0x40,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000208a8(2,"EAP-FAST: Derived key (EMSK)",param_2,0x40);
    uVar2 = 0;
  }
  return uVar2;
}
