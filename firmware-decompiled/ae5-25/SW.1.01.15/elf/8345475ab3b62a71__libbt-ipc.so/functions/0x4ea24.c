// 功能：功能未能确认；可见对 app_is_profile_enabled、bw_debug 的调用。
// 名称：aap_init
// 地址：0x4ea24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006e1fc) */
/* WARNING: Removing unreachable block (ram,0x0006e1dc) */
/* WARNING: Removing unreachable block (ram,0x0006e170) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aap_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  bool bVar3;

  iVar1 = app_is_profile_enabled(0x4000);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_00138328,0,100);
  DAT_00138320 = 0xff;
  DAT_00162ed0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _DAT_00162ed4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  _DAT_00162ed8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uRam00162ef4 = 0;
  DAT_00162ecc = 0;
  DAT_00162ef8 = &UNK_0004e5fd;
  _DAT_00162edc = 0;
  uRam00162ee4 = 0;
  uRam00162eec = 0;
  _DAT_00162ee0 = DAT_00162ed0;
  uRam00162ee8 = DAT_00162ed0;
  uRam00162ef0 = DAT_00162ed0;
  DAT_00162efc = DAT_00162ed0;
  bw_debug(0,"lib_serial_port_init,inst:%u,slots:%d",2,0,extraout_r3,unaff_r4);
  puVar2 = &DAT_00162ecc;
  do {
    bVar3 = puVar2 != &DAT_00162ecc;
    *(undefined1 *)((int)puVar2 + 0x13) = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 7;
  } while (bVar3);
  DAT_00162efc = 0x6d2bd;
  return;
}
