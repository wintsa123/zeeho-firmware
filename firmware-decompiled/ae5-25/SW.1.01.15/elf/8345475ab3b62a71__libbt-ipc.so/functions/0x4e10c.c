// 功能：功能未能确认；可见对 app_is_profile_enabled、bw_debug 的调用。
// 名称：spp_init
// 地址：0x4e10c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006e1fc) */
/* WARNING: Removing unreachable block (ram,0x0006e1ee) */
/* WARNING: Removing unreachable block (ram,0x0006e170) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spp_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  bool bVar3;

  iVar1 = app_is_profile_enabled(1);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_00135258,0,0x54);
  DAT_00135250 = 0xff;
  DAT_00162e68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _DAT_00162e6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _DAT_00162e70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_00162e8c = 0;
  DAT_00162e64 = 0;
  DAT_00162e90 = 0x4dae5;
  _DAT_00162e74 = 0;
  _DAT_00162e7c = 0;
  _DAT_00162e84 = 0;
  _DAT_00162e78 = DAT_00162e68;
  _DAT_00162e80 = DAT_00162e68;
  _DAT_00162e88 = DAT_00162e68;
  _DAT_00162e94 = DAT_00162e68;
  bw_debug(0,"lib_serial_port_init,inst:%u,slots:%d",0,0,extraout_r3,unaff_r4);
  puVar2 = &DAT_00162e64;
  do {
    bVar3 = puVar2 != &DAT_00162e64;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 7;
  } while (bVar3);
  _DAT_00162e94 = 0x6db29;
  return;
}
