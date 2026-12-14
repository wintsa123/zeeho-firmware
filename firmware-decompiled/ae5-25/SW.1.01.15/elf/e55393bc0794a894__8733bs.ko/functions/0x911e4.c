// 功能：实现 c2h_handler：处理相关业务逻辑；调用 printk、phydm_c2H_content_parsing、rtw_btcoex_BtInfoNotify、rtw_btcoex_BtMpRptNotify、c2h_iqk_offload，使用字符串 "%s%sRTW: [C2H], FW Scan Complete "，并访问全局量 LAB_0009135c，按多分支选择处理路径。
// 名称：c2h_handler
// 地址：0x911e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
c2h_handler(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  if (param_2 < 0x33) {
    if (param_2 < 7) goto LAB_0009135c;
    switch(param_2) {
    case 7:
      if (rtw_drv_log_level < 4) {
        uVar2 = 1;
      }
      else {
        printk("%s%sRTW: [C2H], FW Scan Complete\n",&_LC2,&_LC2);
        uVar2 = 1;
      }
      break;
    default:
      iVar1 = phydm_c2H_content_parsing(*(int *)(param_1 + 0x44f0) + 0x3e98,param_2,param_4,param_5)
      ;
      if (iVar1 == 1) {
        return 1;
      }
      if (param_2 == 0xff) {
        uVar3 = 0;
        goto LAB_00091252;
      }
      goto LAB_00091376;
    case 9:
      rtw_btcoex_BtInfoNotify(param_1,param_4,param_5);
      uVar2 = 1;
      break;
    case 0xb:
      rtw_btcoex_BtMpRptNotify(param_1,param_4,param_5);
      uVar2 = 1;
      break;
    case 0x11:
      c2h_iqk_offload(param_1,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x15:
      RTW_BUF_DUMP_SEL(5,0,"C2H_MAILBOX_STATUS: ",0,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x19:
      c2h_mac_hidden_rpt_hdl(param_1,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x1a:
      c2h_mac_hidden_rpt_2_hdl(param_1,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x1e:
      rtw_hal_bcn_early_rpt_c2h_handler();
      uVar2 = 1;
      break;
    case 0x22:
      c2h_defeature_dbg_hdl(param_1,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x27:
      rtw_btcoex_WlFwDbgInfoNotify(param_1,param_5,param_4);
      uVar2 = 1;
      break;
    case 0x32:
      c2h_lps_status_rpt(param_1,param_5,param_4);
      uVar2 = 1;
    }
  }
  else {
    if (param_2 == 0xff) {
      uVar3 = *param_5;
      iVar1 = phydm_c2H_content_parsing(*(int *)(param_1 + 0x44f0) + 0x3e98,0xff,param_4,param_5);
      if (iVar1 == 1) {
        return 1;
      }
LAB_00091252:
      if (rtw_drv_log_level < 3) {
        return 0;
      }
      printk("%s%sRTW: WARN %s: unknown C2H(0x%02x, 0x%02x)\n",&_LC2,&_LC2,"c2h_handler",0xff,uVar3)
      ;
      return 0;
    }
LAB_0009135c:
    iVar1 = phydm_c2H_content_parsing(*(int *)(param_1 + 0x44f0) + 0x3e98,param_2,param_4,param_5);
    if (iVar1 == 1) {
      return 1;
    }
LAB_00091376:
    if (rtw_drv_log_level < 3) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s: unknown C2H(0x%02x)\n",&_LC2,&_LC2,"c2h_handler",param_2);
      uVar2 = 0;
    }
  }
  return uVar2;
}
