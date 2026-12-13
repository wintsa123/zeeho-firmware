// 功能：功能未能确认；调用 FUN_ram_02d16bb0。
// 名称：FUN_ram_02d1939a
// 地址：0x2d1939a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1939a(int param_1)

{
  undefined4 uVar1;
  uint local_18;
  uint local_14;

  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 2,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  FUN_ram_02e34850(local_18 & 0xff,local_14 & 0xff);
  FUN_ram_02e6869e("Set gpio:%d DS:%d\n",local_18,local_14);
  return 0;
}
