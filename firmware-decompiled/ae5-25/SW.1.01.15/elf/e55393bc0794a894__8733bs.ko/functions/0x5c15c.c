// 功能：实现 rtw_xframe_build_wfd_ie：处理相关业务逻辑；调用 _rtw_memcmp、build_nego_req_wfd_ie、build_nego_resp_wfd_ie、build_nego_confirm_wfd_ie、build_invitation_req_wfd_ie，使用字符串 "%s%sRTW: %s, action frame category=%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_xframe_build_wfd_ie
// 地址：0x5c15c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_xframe_build_wfd_ie(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0xd8);
  cVar1 = *(char *)(iVar3 + 0x40);
  if (cVar1 == '\x04') {
    if (*(char *)(iVar3 + 0x41) == '\t') {
      iVar4 = *(int *)(param_1 + 0xd4);
      iVar5 = *(int *)(param_1 + 0x18);
      iVar2 = _rtw_memcmp(iVar3 + 0x42,&P2P_OUI,4);
      if (iVar2 == 1) {
        switch(*(undefined1 *)(iVar3 + 0x46)) {
        case 0:
          iVar3 = build_nego_req_wfd_ie();
          break;
        case 1:
          iVar3 = build_nego_resp_wfd_ie();
          break;
        case 2:
          iVar3 = build_nego_confirm_wfd_ie();
          break;
        case 3:
          iVar3 = build_invitation_req_wfd_ie();
          break;
        case 4:
          iVar3 = build_invitation_resp_wfd_ie();
          break;
        default:
          iVar3 = 0;
          break;
        case 7:
          iVar3 = build_provdisc_req_wfd_ie();
          break;
        case 8:
          iVar3 = build_provdisc_resp_wfd_ie(iVar4 + 0x4090,iVar3 + iVar5 + 0x28);
        }
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  else if (cVar1 == '\x7f') {
    iVar3 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    iVar3 = 0;
  }
  else {
    printk("%s%sRTW: %s, action frame category=%d\n",&_LC0,&_LC0,"rtw_xframe_build_wfd_ie",cVar1);
    iVar3 = 0;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar3;
  return;
}
