// 功能：功能未能确认；函数体调用了 FUN_08012ea0、FUN_08012ec8。
// 名称：FUN_0803b050
// 地址：0x803b050
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0803b050(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_08012ea0(0x40013800,param_1 & 0xff,param_3,param_4,param_4);
  iVar2 = 0x186a2;
  do {
    iVar1 = FUN_08012ec8(0x40013800,7);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}
