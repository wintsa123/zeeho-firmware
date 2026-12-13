// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000b3aee
// 地址：0xb3aee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3aee(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20;
  }
  FUN_000b3498(param_1,(param_4 | ((param_2 << 0x1e) >> 0x1e) << 6) & 0xff | uVar1);
  FUN_000b34ca(param_1,param_5);
  return;
}
