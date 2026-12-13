// 功能：功能未能确认；可见对 app_is_profile_enabled、app_set_transport_mode 的调用。
// 名称：aap_set_state
// 地址：0x4e824
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void aap_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = app_is_profile_enabled(0x4000);
  uVar1 = DAT_00138328;
  if ((iVar2 != 0) && (param_1 != DAT_00138328)) {
    if (param_1 == 1) {
      app_set_transport_mode(0);
      if (uVar1 == 0) {
        iVar2 = lib_serial_port_register_service(2,0xb,0x2a,&DAT_0013833c,&DAT_0009a0e0,0x43);
        if (iVar2 == 0) {
          bw_debug(0,"lib_serial_port_register_service %u failed",1);
        }
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0x10,&DAT_00138390,0x800);
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0xf,&DAT_00138b90,0x800);
      }
      DAT_00138332 = 0;
      DAT_00138334 = 0;
      theAPP._12_2_ = theAPP._12_2_ & 0xbfff;
    }
    else if (param_1 == 3) {
      theAPP._12_2_ = theAPP._12_2_ | 0x4000;
      if ((int)DAT_00138328 < 3) {
        app_stop_linker(0x4000);
        app_stop_connector(0x4000);
        app_refresh_paired_list(&DAT_0013832c,0x4000);
      }
    }
    DAT_00138328 = param_1;
    bw_debug(0,"aap_set_state,%u:%u",uVar1,param_1);
    app_update_profile_state(0x4000,uVar1 & 0xff,param_1 & 0xff,0,&DAT_0013832c);
  }
  return;
}
