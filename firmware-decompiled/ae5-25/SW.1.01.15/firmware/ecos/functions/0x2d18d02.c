// 功能：功能未能确认；通过 iVar1 + 0xba4 处的函数指针间接调用。
// 名称：FUN_ram_02d18d02
// 地址：0x2d18d02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18d02(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02e34840();
  local_28 = 0;
  local_24 = 0;
  uVar2 = FUN_ram_02d16bb0(param_1 + 4,&local_28);
  FUN_ram_02d16bb0(uVar2,&local_24);
  (**(code **)(iVar1 + 0xba4))(local_28 & 0xffff,local_24 & 0xffff,0,*(code **)(iVar1 + 0xba4));
  FUN_ram_02e6869e("spi write addr = 0x%x(%d), data = 0x%x(%d)\n",local_28,local_28,local_24,
                   local_24);
  return 0;
}
