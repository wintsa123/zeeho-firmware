// 功能：实现 rtk_handle_event_from_wifi：解析输入并执行相应处理流程；调用 FUN_0001b100、memcmp、rtk_notify_extension_version_to_wifi、btcoex_chr_send、udpsocket_send，使用字符串 "receive invite rsp from wifi msg : %s"，并访问全局量 LAB_0001d858，按多分支选择处理路径。
// 名称：rtk_handle_event_from_wifi
// 地址：0x1d6a4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_handle_event_from_wifi(char *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 local_24;
  char local_22;
  char cStack_21;
  char cStack_20;
  undefined2 uStack_1f;
  undefined4 local_1d;

  cVar2 = *param_1;
  FUN_0001b100("receive invite rsp from wifi msg : %s",param_1);
  iVar1 = memcmp(param_1,invite_rsp,0xb);
  if (iVar1 == 0) {
    FUN_0001b100("receive invite rsp from wifi, wifi is already on");
    rtk_prof[0xd8] = 1;
    rtk_notify_extension_version_to_wifi();
  }
  iVar1 = memcmp(param_1,attend_req,0xb);
  if (iVar1 == 0) {
    FUN_0001b100("receive attend req from wifi, wifi turn on");
    rtk_prof[0xd8] = 1;
    if ((int)rtk_prof._196_4_ < 1) {
      if (0 < (int)rtk_prof._192_4_) {
        btcoex_chr_send(attend_ack,0xb);
      }
    }
    else {
      udpsocket_send(attend_ack,0xb);
    }
    rtk_notify_extension_version_to_wifi();
  }
  iVar1 = memcmp(param_1,wifi_leave,0xb);
  if (iVar1 == 0) {
    FUN_0001b100("receive wifi leave from wifi, wifi turn off");
    rtk_prof[0xd8] = 0;
    if ((int)rtk_prof._196_4_ < 1) {
      if (0 < (int)rtk_prof._192_4_) {
        btcoex_chr_send(leave_ack,10);
      }
    }
    else {
      udpsocket_send(leave_ack,10);
    }
    if (rtk_prof[0xbb] != '\0') {
      rtk_prof[0xbb] = '\0';
      stop_polling_timer();
    }
  }
  iVar1 = memcmp(param_1,leave_ack,10);
  if (iVar1 == 0) {
    FUN_0001b100("receive leave ack from wifi");
  }
  if (cVar2 != -2) {
    if (cVar2 == '\x0e') {
      FUN_0001b100("receive command complete event from wifi, op code is 0x%x, status is 0x%x",
                   *(undefined2 *)(param_1 + 3),param_1[5]);
      return;
    }
    return;
  }
  cVar2 = param_1[2];
  if (cVar2 != '\x03') {
    if (cVar2 == '\x04') {
      cVar2 = param_1[3];
      FUN_0001b100("receive bt coex control event from wifi, opration is 0x%x",cVar2);
      switch(cVar2) {
      case '\0':
        rtk_notify_btpatch_version_to_wifi();
        return;
      case '\x01':
        local_22 = param_1[5];
        local_24 = 0x11b;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x02':
        local_22 = param_1[5];
        local_24 = 0x132;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x03':
        local_22 = param_1[5];
        local_24 = 0x117;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x04':
        local_22 = param_1[5];
        local_24 = 0x131;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x05':
        cStack_20 = param_1[7];
        local_22 = (char)*(undefined2 *)(param_1 + 5);
        cStack_21 = (char)((ushort)*(undefined2 *)(param_1 + 5) >> 8);
        local_24 = 0x311;
        rtk_vendor_cmd_to_fw(0xfc8f,5,&local_24,0);
        return;
      case '\x06':
        local_22 = param_1[5];
        cStack_21 = param_1[6];
        local_24 = 0x240;
        rtk_prof[200] = local_22;
        rtk_prof[0xc9] = cStack_21;
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      case '\a':
        goto switchD_0001d806_caseD_7;
      default:
        return;
      }
    }
    if (cVar2 == '\x01') {
      FUN_0001b100("receive wifi scan notify evnet from wifi, operation is 0x%x",param_1[3]);
      return;
    }
    return;
  }
  FUN_0001b100("rtk_prof.polling_enable is %x",rtk_prof[0xbb]);
  FUN_0001b100("receive bt info control event from wifi, polling enable is 0x%x, polling time is 0x%x, auto report is 0x%x"
               ,param_1[3],param_1[4],param_1[5]);
  cVar2 = param_1[3];
  if (cVar2 != '\0') {
    if (rtk_prof[0xbb] != '\0') goto LAB_0001d858;
    start_polling_timer((uint)(byte)param_1[4] * 1000);
    cVar2 = param_1[3];
    if (cVar2 != '\0') goto LAB_0001d858;
  }
  cVar2 = '\0';
  if (rtk_prof[0xbb] != '\0') {
    stop_polling_timer();
    cVar2 = param_1[3];
  }
LAB_0001d858:
  rtk_prof[0xbc] = param_1[4];
  local_22 = param_1[5];
  local_24 = 0x128;
  rtk_prof[0xba] = local_22;
  rtk_prof[0xbb] = cVar2;
  rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
  rtk_notify_info_to_wifi(0,0);
  return;
switchD_0001d806_caseD_7:
  if (param_1[5] == '\0') {
    local_22 = param_1[6];
    uVar3 = *(undefined4 *)(param_1 + 7);
    cStack_21 = (char)uVar3;
    cStack_20 = (char)((uint)uVar3 >> 8);
    uStack_1f = (undefined2)((uint)uVar3 >> 0x10);
    local_24 = 0x543;
    rtk_vendor_cmd_to_fw(0xfc8f,7,&local_24);
    return;
  }
  local_22 = param_1[6];
  uVar3 = *(undefined4 *)(param_1 + 7);
  local_1d = *(undefined4 *)(param_1 + 0xb);
  cStack_21 = (char)uVar3;
  cStack_20 = (char)((uint)uVar3 >> 8);
  uStack_1f = (undefined2)((uint)uVar3 >> 0x10);
  local_24 = 0x543;
  rtk_vendor_cmd_to_fw(0xfc8f,0xb,&local_24,0);
  return;
}
