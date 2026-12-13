// 功能：功能未能确认；可见返回值 1；调用 0x803b578、0x801ed28；调用方含 0x801f170、0x801fbbc。
// 名称：FUN_0801f03e
// 地址：0x801f03e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f03e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b578(1,0xf,param_3,param_4,param_4);
  FUN_0801ed28(1000);
  FUN_0803b578(0x27,0xf0);
  FUN_0803b578(0x28,0x1f);
  FUN_0803b578(0xc,0x10);
  FUN_0803b578(0x18,100);
  FUN_0803b578(0x26,0x68);
  return 1;
}
