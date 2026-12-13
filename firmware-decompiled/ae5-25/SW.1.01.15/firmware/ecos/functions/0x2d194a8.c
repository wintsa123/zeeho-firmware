// 功能：功能未能确认；调用 FUN_ram_02d16bb0。
// 名称：FUN_ram_02d194a8
// 地址：0x2d194a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d194a8(int param_1)

{
  undefined4 uVar1;
  int local_1c;
  int local_18;
  undefined4 local_14;

  uVar1 = FUN_ram_02d16bb0(param_1 + 4,&local_1c);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  *(undefined4 *)(&DAT_ram_9c000000 + (local_18 + local_1c * 0x20) * 4) = local_14;
  return 0;
}
