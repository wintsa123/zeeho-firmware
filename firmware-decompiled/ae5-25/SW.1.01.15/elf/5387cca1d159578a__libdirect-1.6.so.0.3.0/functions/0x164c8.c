// 功能：功能未能确认；可见对 direct_map_iterate、direct_map_destroy 的调用。
// 名称：__D_conf_deinit
// 地址：0x164c8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_conf_deinit(void)

{
  if (DAT_000354ec != 0) {
    direct_map_iterate(DAT_000354ec,&LAB_000163e4_1,0);
    direct_map_destroy(DAT_000354ec);
    DAT_000354ec = 0;
  }
  return;
}
