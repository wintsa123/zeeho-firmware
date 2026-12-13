// 功能：功能未能确认；可见对 app_check_paired_device_of_addr、lib_gap_get_connection_state 的调用。
// 名称：BTSrv_getDeviceState
// 地址：0x34e9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getDeviceState(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = app_check_paired_device_of_addr(param_1,0);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  else {
    iVar1 = lib_gap_get_connection_state(param_1);
    if (iVar1 == 0) {
      *param_2 = 1;
    }
    else {
      uVar3 = hfp_sink_get_state();
      if ((((uVar3 < 3) && (uVar3 = a2dp_sink_get_state(), uVar3 < 3)) &&
          (uVar3 = iap_get_state(), uVar3 < 3)) &&
         ((uVar3 = spp_get_state(), uVar3 < 3 && (uVar3 = aap_get_state(), uVar3 < 3)))) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      *param_2 = uVar2;
      uVar2 = hfp_sink_get_state();
      uVar4 = a2dp_sink_get_state();
      uVar5 = iap_get_state();
      uVar6 = spp_get_state();
      uVar7 = aap_get_state();
      bw_debug("[IF]\t","%s: HFP %d, A2DP %d, IAP %d, SPP %d, AAP %d.","BTSrv_getDeviceState",uVar2,
               uVar4,uVar5,uVar6,uVar7);
    }
  }
  uVar2 = bd_addr_to_str(param_1);
  bw_debug("[IF]\t","%s,%s,stat:%d","BTSrv_getDeviceState",uVar2,*param_2);
  return 0;
}
