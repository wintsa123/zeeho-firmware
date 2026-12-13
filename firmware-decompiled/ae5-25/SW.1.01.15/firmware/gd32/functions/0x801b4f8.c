// 功能：功能未能确认；写入全局状态 0x20001425；检查 uVar1 == 0。
// 名称：FUN_0801b4f8
// 地址：0x801b4f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801b4f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r3;

  uVar1 = (uint)DAT_20001425;
  if (uVar1 == 0) {
    DAT_20001425 = 1;
    FUN_0804537c();
    uVar1 = extraout_r3;
  }
  FUN_0803af84(1,param_1,param_2,uVar1,param_4);
  return;
}
