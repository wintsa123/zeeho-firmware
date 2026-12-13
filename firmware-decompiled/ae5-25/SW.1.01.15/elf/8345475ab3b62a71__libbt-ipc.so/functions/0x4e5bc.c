// 功能：功能未能确认；可见对 app_is_profile_enabled、bw_debug 的调用。
// 名称：iap_init
// 地址：0x4e5bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006e1ee) */
/* WARNING: Removing unreachable block (ram,0x0006e1d8) */
/* WARNING: Removing unreachable block (ram,0x0006e1dc) */
/* WARNING: Removing unreachable block (ram,0x0006e170) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  bool bVar3;

  iVar1 = app_is_profile_enabled(0x8000);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_001372b8,0,100);
  DAT_001372b0 = 0xff;
  DAT_00162e9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _DAT_00162ea0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _DAT_00162ea4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uRam00162ec0 = 0;
  DAT_00162e98 = 0;
  DAT_00162ec4 = &UNK_0004e149;
  _DAT_00162ea8 = 0;
  uRam00162eb0 = 0;
  uRam00162eb8 = 0;
  _DAT_00162eac = DAT_00162e9c;
  uRam00162eb4 = DAT_00162e9c;
  uRam00162ebc = DAT_00162e9c;
  DAT_00162ec8 = DAT_00162e9c;
  bw_debug(0,"lib_serial_port_init,inst:%u,slots:%d",1,0,extraout_r3,unaff_r4);
  puVar2 = &DAT_00162e98;
  do {
    bVar3 = puVar2 != &DAT_00162e98;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 7;
  } while (bVar3);
  DAT_00162ec8 = 0x6d6f9;
  return;
}
