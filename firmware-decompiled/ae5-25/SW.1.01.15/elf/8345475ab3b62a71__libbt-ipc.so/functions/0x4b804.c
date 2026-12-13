// 功能：功能未能确认；可见对 app_is_profile_enabled、hci_add_event_handler 的调用。
// 名称：hfp_sink_init
// 地址：0x4b804
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hfp_sink_init(void)

{
  int iVar1;
  ushort uVar2;
  undefined4 unaff_r4;

  iVar1 = app_is_profile_enabled(8);
  if (iVar1 == 0) {
    return;
  }
  memset(&DAT_00126e68,0,0x2e8);
  uVar2 = 0x22e;
  if ((*(byte *)(theAPP._0_4_ + 0xbc) & 4) == 0) {
    uVar2 = 0x22c;
  }
  DAT_00162e20._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00162e28._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00162e28._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_00162e40 = 0x1000000;
  DAT_00162e20._0_4_ = (uint)uVar2;
  DAT_00162e30._0_4_ = 0;
  _DAT_00162e44 = 0x8000909;
  DAT_00162e38._0_4_ = 0;
  DAT_00162e4c = hfp_hf_packet_handler;
  DAT_00162e30._4_4_ = DAT_00162e20._4_4_;
  DAT_00162e38._4_4_ = DAT_00162e20._4_4_;
  _DAT_00162e48 = DAT_00162e20._4_4_;
  hci_add_event_handler
            (&DAT_00162e48,0x909,&__DT_PLTGOT,&DAT_00162e20,*(byte *)(theAPP._0_4_ + 0xbc),unaff_r4)
  ;
  rfcomm_register_service(hfp_hf_packet_handler,8,0x29a);
  *(undefined4 *)(DAT_00159b68 + 0x6b0) = 0x49229;
  return;
}
