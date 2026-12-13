// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d26e44
// 地址：0x2d26e44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26e44(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_STORAGE: %s(%d) clken[2]=%x\n","psu_storage_usbc_q",0x22,
                   *(undefined4 *)(param_2 + 0xc));
  return 1;
}
