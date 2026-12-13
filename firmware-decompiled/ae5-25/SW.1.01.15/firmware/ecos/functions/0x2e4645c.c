// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d1a1b6。
// 名称：FUN_ram_02e4645c
// 地址：0x2e4645c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4645c(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[Disp][%s:%d] Swap buffer\'s data pointer is NULL\n","disp_ipc_PQ_Parse",0xd2)
    ;
    return 0xffffffff;
  }
  FUN_ram_02d1a1b6(*param_1,0xc40);
  FUN_ram_02e4285e(*param_1);
  FUN_ram_02d1a142(*param_1,0xc40);
  return 0;
}
