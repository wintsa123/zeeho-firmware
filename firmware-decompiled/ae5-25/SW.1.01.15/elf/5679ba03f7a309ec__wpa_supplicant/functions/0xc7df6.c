// 功能：功能未能确认；函数体调用了 FUN_000252ba、FUN_000204c8。
// 名称：FUN_000c7df6
// 地址：0xc7df6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c7df6(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  if (uVar2 + 1 < 0x1f5) {
    uVar1 = FUN_000252ba(0x20,param_2,param_3,param_4);
    return uVar1;
  }
  FUN_000204c8(2,"JSON: Maximum token limit exceeded");
  return 0;
}
