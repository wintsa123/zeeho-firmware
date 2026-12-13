// 功能：功能未能确认；可见对 app_is_profile_enabled、Blueware_RemoveProc 的调用。
// 名称：spp_set_state
// 地址：0x4dedc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void spp_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = app_is_profile_enabled(1);
  uVar1 = DAT_00135258;
  if ((iVar2 != 0) && (param_1 != DAT_00135258)) {
    if (param_1 == 1) {
      if (-1 < (int)DAT_00135250) {
        Blueware_RemoveProc(&LAB_0004dce4_1);
        bt_disc_socket((int)DAT_00135250);
        DAT_00135250._0_4_ = -1;
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0xc))(0xc);
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0xc))(0xb);
      }
      app_set_transport_mode(0);
      if (uVar1 == 0) {
        iVar2 = lib_serial_port_register_service(0,1,0x1c,&DAT_0013526c,&DAT_00099fb0,0x35);
        if (iVar2 == 0) {
          bw_debug(0,"lib_serial_port_register_service %u failed",1);
        }
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0xc,&DAT_001362b0,0x1000);
        puVar3 = (undefined4 *)get_fifo_instance();
        (*(code *)*puVar3)(0xb,&DAT_001352b0,0x1000);
      }
      DAT_00135262 = 0;
      DAT_00135264 = 0;
      theAPP._12_2_ = theAPP._12_2_ & 0xfffe;
    }
    else if (param_1 == 3) {
      FUN_0004da64();
      theAPP._12_2_ = theAPP._12_2_ | 1;
      if ((int)uVar1 < 3) {
        app_stop_linker(1);
        app_stop_connector(1);
        app_refresh_paired_list(&DAT_0013525c,1);
      }
    }
    DAT_00135258 = param_1;
    bw_debug(0,"spp_set_state,%u:%u",uVar1,param_1);
    app_update_profile_state(1,uVar1 & 0xff,param_1 & 0xff,0,&DAT_0013525c);
  }
  return;
}
