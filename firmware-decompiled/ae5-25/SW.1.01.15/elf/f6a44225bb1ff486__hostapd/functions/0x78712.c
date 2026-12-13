// 功能：功能未能确认；函数体调用了 FUN_000342d6、FUN_000337a0。
// 名称：FUN_00078712
// 地址：0x78712
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078712(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  if (uVar2 + 1 < 0x1f5) {
    uVar1 = FUN_000342d6(0x20,param_2,param_3,param_4);
    return uVar1;
  }
  FUN_000337a0(2,"JSON: Maximum token limit exceeded");
  return 0;
}
