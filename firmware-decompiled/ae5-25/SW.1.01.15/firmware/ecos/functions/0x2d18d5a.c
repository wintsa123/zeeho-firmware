// 功能：功能未能确认；通过 iVar1 + 0xba0 处的函数指针间接调用。
// 名称：FUN_ram_02d18d5a
// 地址：0x2d18d5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d18d5a(int param_1)

{
  int iVar1;
  uint local_28;
  undefined4 local_24;

  iVar1 = FUN_ram_02e34840();
  local_28 = 0;
  FUN_ram_02d16bb0(param_1 + 4,&local_28);
  (**(code **)(iVar1 + 0xba0))(local_28 & 0xffff,&local_24,*(code **)(iVar1 + 0xba0));
  FUN_ram_02e6869e("spi read addr = 0x%x(%d), data = 0x%x(%d)\n",local_28,local_28,local_24,local_24
                  );
  return 0;
}
