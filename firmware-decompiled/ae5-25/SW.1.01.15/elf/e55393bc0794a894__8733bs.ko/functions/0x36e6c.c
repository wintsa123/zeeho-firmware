// 功能：实现 OnProbeRsp：处理相关业务逻辑；调用 _rtw_memcmp、issue_p2p_provision_request、printk、issue_p2p_GO_request、issue_p2p_invitation_request，使用字符串 "%s%sRTW: [%s] P2P State is GONEGO ING! "，根据条件分支处理，读写参数对象字段。
// 名称：OnProbeRsp
// 地址：0x36e6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnProbeRsp(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xb0);
  iVar2 = *(int *)(param_1 + 0x437c);
  if (iVar2 == 6) {
    if ((*(char *)(param_1 + 0x416c) == '\x01') &&
       (iVar2 = _rtw_memcmp(param_1 + 0x4166,iVar3 + 10,6), iVar2 != 0)) {
      if (*(uint *)(param_1 + 0x4374) == 2) {
        *(undefined1 *)(param_1 + 0x416c) = 0;
        issue_p2p_provision_request
                  (param_1,param_1 + 0x4140,*(undefined1 *)(param_1 + 0x413c),param_1 + 0x4160);
      }
      else if ((*(uint *)(param_1 + 0x4374) & 0xfffffffd) == 1) {
        *(undefined1 *)(param_1 + 0x416c) = 0;
        issue_p2p_provision_request(param_1,0,0,param_1 + 0x4160);
      }
    }
  }
  else {
    if (iVar2 == 9) {
      if (*(char *)(param_1 + 0x433c) == '\x01') {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [%s] P2P State is GONEGO ING!\n",&_LC1,&_LC1,"OnProbeRsp");
        }
        iVar2 = _rtw_memcmp(param_1 + 0x4336,iVar3 + 10,6);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x433c) = 0;
          issue_p2p_GO_request(param_1,param_1 + 0x4336);
        }
      }
    }
    else if ((iVar2 == 0xf) && (*(char *)(param_1 + 0x417b) == '\x01')) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [%s] P2P_STATE_TX_INVITE_REQ!\n",&_LC1,&_LC1,"OnProbeRsp");
      }
      iVar2 = _rtw_memcmp(param_1 + 0x41a3,iVar3 + 10,6);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x417b) = 0;
        issue_p2p_invitation_request(param_1,param_1 + 0x41a3);
      }
    }
    if ((*(char *)(param_1 + 0x6f8) == '\x04') || ((~*(uint *)(param_1 + 0x18) & 0x201) == 0)) {
      uVar1 = get_my_bssid(param_1 + 0xb3e);
      iVar2 = _rtw_memcmp(iVar3 + 0x10,uVar1,6);
      if ((iVar2 != 0) &&
         (((*(uint *)(param_1 + 0xa14) & 0x4003) == 0x4002 &&
          (iVar2 = rtw_check_bcn_info(param_1,iVar3,*(undefined4 *)(param_2 + 0xa8)), iVar2 == 0))))
      {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: %s(%s) ap has changed, disconnect now\n",&_LC1,&_LC1,"OnProbeRsp",
                 *(undefined4 *)(param_1 + 0x463c));
        }
        receive_disconnect(param_1,param_1 + 0xb42,0);
      }
      rtw_mi_report_survey_event(param_1,param_2);
    }
  }
  return 1;
}
