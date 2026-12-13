// 功能：功能未能确认；通过 iVar1 + 0x238 处的函数指针间接调用。
// 名称：FUN_ram_02d18f62
// 地址：0x2d18f62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18f62(int param_1)

{
  int iVar1;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_24 = 0;
  FUN_ram_02d16bb0(param_1 + 7,&local_24);
  (**(code **)(iVar1 + 0x238))(0,*(code **)(iVar1 + 0x238));
  FUN_ram_02d1bfe2(0x5b);
  FUN_ram_02d19c30(1000);
  FUN_ram_02d1c010(0x5b);
  FUN_ram_02e28b00(local_24 & 0xff);
  (**(code **)(iVar1 + 0x1e0))(*(code **)(iVar1 + 0x1e0));
  (**(code **)(iVar1 + 0x150))(*(code **)(iVar1 + 0x150));
  return 0;
}
