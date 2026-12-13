// 功能：功能未能确认；可见返回值 iVar1 == 0x20；调用 0x803b578、0x801ed28、0x803b540；调用方含 0x801faec、0x801fbe4。
// 名称：FUN_0801f09a
// 地址：0x801f09a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801f09a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0803b578(1,0xf,param_3,param_4,param_4);
  FUN_0801ed28(1000);
  iVar1 = FUN_0803b540(1);
  return iVar1 == 0x20;
}
