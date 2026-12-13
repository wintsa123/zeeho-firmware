// 功能：功能未能确认；通过 iVar1 + 0x18c 处的函数指针间接调用。
// 名称：FUN_ram_02e45234
// 地址：0x2e45234
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e45234(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e34840();
  (**(code **)(iVar1 + 0x18c))(param_1,*(code **)(iVar1 + 0x18c));
  (**(code **)(iVar1 + 0x150))(*(code **)(iVar1 + 0x150));
  return 0;
}
