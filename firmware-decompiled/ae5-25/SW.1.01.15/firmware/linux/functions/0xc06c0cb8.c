// 功能：读取TPACKET帧或块状态：按版本定位ring frame并取tp_status，刷新dcache。
// 名称：__packet_get_status
// 地址：0xc06c0cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __packet_get_status(int param_1,undefined4 *param_2)

{
  code *pcVar1;

  if ((*(int *)(param_1 + 0x318) != 0) && (*(int *)(param_1 + 0x318) != 1)) {
    warn_slowpath_fmt("net/packet/af_packet.c",0x1bb,"TPACKET version not supported.\n");
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06c0d2c);
    (*pcVar1)();
  }
  if (param_2 < (undefined4 *)0xff800000 &&
      (undefined4 *)(_DAT_c0842508 + 0x800000U & 0xff800000) <= param_2) {
    vmalloc_to_page(param_2);
    flush_dcache_page();
    return *param_2;
  }
  flush_dcache_page(_DAT_c08424f8 + ((uint)(param_2 + 0x10000000) >> 0xc) * 0x20);
  return *param_2;
}
