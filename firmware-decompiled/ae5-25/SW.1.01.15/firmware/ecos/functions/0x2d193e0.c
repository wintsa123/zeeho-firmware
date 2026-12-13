// 功能：功能未能确认；调用 FUN_ram_02d16bb0、FUN_ram_02e3485c。
// 名称：FUN_ram_02d193e0
// 地址：0x2d193e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d193e0(int param_1)

{
  undefined4 uVar1;
  uint local_14;

  local_14 = 0;
  FUN_ram_02d16bb0(param_1 + 3,&local_14);
  uVar1 = FUN_ram_02e3485c(local_14 & 0xff);
  FUN_ram_02e6869e("Get gpio:%d DS:%d\n",local_14,uVar1);
  return 0;
}
