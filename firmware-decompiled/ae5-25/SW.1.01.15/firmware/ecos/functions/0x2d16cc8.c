// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e446b4。
// 名称：FUN_ram_02d16cc8
// 地址：0x2d16cc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16cc8(int param_1)

{
  undefined4 local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 6,&local_14);
  FUN_ram_02e446b4(0,local_14,0);
  return 0;
}
