// 功能：功能未能确认；可见对 app_is_profile_enabled、app_set_transport_mode 的调用。
// 名称：iap_set_state
// 地址：0x4e394
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void iap_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = app_is_profile_enabled(0x8000);
  uVar1 = DAT_001372b8;
  if ((iVar2 != 0) && (param_1 != DAT_001372b8)) {
    if (param_1 == 1) {
      app_set_transport_mode(0);
      if (uVar1 == 0) {
        iVar2 = lib_serial_port_register_service(1,10,0x2a,&DAT_001372cc,&DAT_0009a040,0x43);
        if (iVar2 == 0) {
          bw_debug(0,"lib_serial_port_register_service %u failed",1);
        }
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0xe,&DAT_00137320,0x800);
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0xd,&DAT_00137b20,0x800);
      }
      else if ((uVar1 == 2) && ((short)theAPP._22_2_ < 0)) {
        app_start_connector(&DAT_001372bc,0x8000,3000);
      }
      theAPP._12_2_ = theAPP._12_2_ & 0x7fff;
      DAT_001372c2 = 0;
      DAT_001372c4 = 0;
    }
    else if (param_1 == 3) {
      theAPP._12_2_ = ~((ushort)~(ushort)(((uint)(ushort)theAPP._12_2_ << 0x11) >> 0x10) >> 1);
      if ((int)DAT_001372b8 < 3) {
        app_stop_linker(0x8000);
        app_stop_connector(0x8000);
        app_refresh_paired_list(&DAT_001372bc,0x8000);
      }
    }
    DAT_001372b8 = param_1;
    bw_debug(0,"iap_set_state,%u:%u",uVar1,param_1);
    app_update_profile_state(0x8000,uVar1 & 0xff,param_1 & 0xff,0,&DAT_001372bc);
  }
  return;
}
