// 功能：功能未能确认；检查 param_1 == 1；调用 0x803b578；调用方含 0x801f170、0x8048a6c。
// 名称：FUN_0801ed46
// 地址：0x801ed46
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ed46(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = 0xb0;
  }
  else {
    uVar1 = 0;
  }
  FUN_0803b578(1,uVar1,param_3,param_4,param_4);
  return;
}
