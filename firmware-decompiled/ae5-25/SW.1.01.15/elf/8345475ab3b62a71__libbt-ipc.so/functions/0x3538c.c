// 功能：断开指定设备的 profile 连接：按当前状态与类型发送 AT+HFPDISC/AT+A2DPDISC/AT+IAPDISC，HFP 与 A2DP 同时需要断开时改发 AT+DSCA。
// 名称：BTSrv_disconnect
// 地址：0x3538c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTSrv_disconnect(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = iap_get_state();
  if (((2 < uVar2) || (uVar2 = spp_get_state(), 2 < uVar2)) || (uVar2 = aap_get_state(), 2 < uVar2))
  goto LAB_000353a0;
  if (param_2 == 0) {
    dis_profile_hfp = '\x01';
    uVar2 = hfp_sink_get_state();
    if (uVar2 < 3) goto LAB_000353ea;
  }
  else {
    uVar2 = hfp_sink_get_state();
    if (uVar2 < 3) {
LAB_000353ea:
      dis_profile_hfp = '\x01';
    }
    if (param_2 == 2) {
      dis_profile_a2dp = '\x01';
    }
  }
  uVar2 = a2dp_sink_get_state();
  if (uVar2 < 3) {
    dis_profile_a2dp = '\x01';
    cVar1 = dis_profile_hfp;
  }
  else {
    cVar1 = dis_profile_a2dp;
    if (dis_profile_hfp == '\0') goto LAB_000353a0;
  }
  if (cVar1 != '\0') {
    dis_profile_a2dp = '\0';
    dis_profile_hfp = '\0';
    uVar3 = bd_addr_to_str(param_1);
    bw_debug("[IF]\t","%s,%s,%d","BTSrv_disconnect",uVar3,6);
switchD_000353be_caseD_6:
    iVar4 = send_at_cmd("%s","AT+DSCA");
    return (uint)(iVar4 != 0);
  }
LAB_000353a0:
  uVar3 = bd_addr_to_str(param_1);
  bw_debug("[IF]\t","%s,%s,%d","BTSrv_disconnect",uVar3,param_2);
  switch(param_2) {
  case 0:
    uVar3 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+HFPDISC",uVar3);
    return uVar2 >> 0x1f;
  case 1:
    return 0;
  case 2:
    uVar3 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+A2DPDISC",uVar3);
    return uVar2 >> 0x1f;
  case 3:
    uVar3 = bd_addr_to_str(param_1);
    uVar2 = send_at_cmd("%s=%s","AT+IAPDISC",uVar3);
    return uVar2 >> 0x1f;
  default:
    return 1;
  case 6:
    goto switchD_000353be_caseD_6;
  }
}
