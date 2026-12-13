// 功能：功能未能确认；通过 iVar1 + 0x4c 处的函数指针间接调用。
// 名称：FUN_ram_02d18fba
// 地址：0x2d18fba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18fba(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_28;
  uint local_24;

  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_ram_02e34840();
  uVar2 = FUN_ram_02d16bb0(param_1 + 6,&local_28);
  FUN_ram_02d16bb0(uVar2,&local_24);
  (**(code **)(iVar1 + 0x4c))(local_28 & 0xff,*(code **)(iVar1 + 0x4c));
  (**(code **)(iVar1 + 0x54))(local_24 & 0xff,*(code **)(iVar1 + 0x54));
  FUN_ram_02e6869e("LVDS CP=%d, idriver=%d\n",local_28,local_24);
  return 0;
}
