// 功能：功能未能确认；准备读卡收发寄存器，设置运行参数并清除上一轮通信状态。调用方含 0x801fa6c、0x801faec。
// 名称：FUN_0801f1cc
// 地址：0x801f1cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801f1cc(undefined4 param_1)

{
  FUN_0803b5c4(8);
  FUN_0803b5ac(2,0x80);
  FUN_0803b578(0x12,0);
  FUN_0803b578(0x13,0);
  FUN_0803b578(0x24,0x26);
  FUN_0803b578(0x11,0x3d);
  FUN_0803b578(0x18,100);
  FUN_0803b578(0x26,param_1);
  FUN_0803b578(0x15,0x40);
  FUN_0803b578(0x27,0xf0);
  FUN_0803b578(0x28,0x1f);
  FUN_0803b578(0xc,0x10);
  FUN_0803b578(0x2d,0x1e);
  FUN_0803b578(0x2c,0);
  FUN_0803b578(0x2a,0x8d);
  FUN_0803b578(0x2b,0x3e);
  return;
}
