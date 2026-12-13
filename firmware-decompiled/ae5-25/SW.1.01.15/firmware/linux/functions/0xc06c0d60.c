// 功能：功能未能确认；可见对 warn_slowpath_fmt、software_udf 的调用。
// 名称：__packet_set_status
// 地址：0xc06c0d60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __packet_set_status(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x318);
  if ((iVar2 != 0) && (iVar2 != 1)) {
    warn_slowpath_fmt("net/packet/af_packet.c",0x1a4,"TPACKET version not supported.\n",iVar2,
                      param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06c0dd0);
    (*pcVar1)();
  }
  *param_2 = param_3;
  if (param_2 < (undefined4 *)0xff800000 &&
      (undefined4 *)(_DAT_c0842508 + 0x800000U & 0xff800000) <= param_2) {
    vmalloc_to_page(param_2);
    flush_dcache_page();
    return;
  }
  flush_dcache_page(_DAT_c08424f8 + ((uint)(param_2 + 0x10000000) >> 0xc) * 0x20);
  return;
}
