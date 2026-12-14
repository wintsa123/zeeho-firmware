// 功能：实现 proc_get_survey_info：查询、读取或获取所需数据；调用 printk、seq_printf、rtw_end_of_queue_search、is_same_network、rtw_acs_get_rsni，使用字符串 "%s%sRTW: %5s %-17s %3s %-3s %-4s %-4s %…"，并访问全局量 LAB_0001ae48，根据条件分支处理。
// 名称：proc_get_survey_info
// 地址：0x1acc6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_survey_info(int param_1)

{
  undefined1 uVar1;
  char *param8;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *param7;
  char *param2;
  short sVar6;
  char *pcVar7;
  char *param4;
  char *param5;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  char *param6;
  undefined1 auStackY_158 [128];
  char *local_78;
  char *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  char acStack_68 [68];

  iVar8 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  local_6c = 0;
  local_70 = 0;
  *(int *)(((uint)(auStackY_158 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStackY_158 + 0x80) & 0xffffe000) + 4) + 0x200;
  if ((iVar8 + 0x60 != 0) &&
     (puVar10 = *(undefined4 **)(iVar8 + 0x60), puVar10 != (undefined4 *)0x0)) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %5s  %-17s  %3s  %-3s  %-4s  %-4s  %4s  %5s  %32s  %32s \n",&_LC1,&_LC1,
               "index");
      }
    }
    else {
      seq_printf(param_1,"%5s  %-17s  %3s  %-3s  %-4s  %-4s  %4s  %5s  %32s  %32s \n","index",
                 "bssid");
    }
    sVar6 = 0;
    local_78 = "[WPA2]";
    local_74 = "";
    for (; iVar2 = rtw_end_of_queue_search(iVar8 + 0x60,puVar10),
        iVar2 != 1 && puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)*puVar10) {
      if ((*(uint *)(iVar8 + 0x18) & 1) != 0) {
        is_same_network(iVar8 + 0x105,(int)puVar10 + 0x69,0);
      }
      rtw_acs_get_rsni(iVar8,(int)(char)*(undefined4 *)((int)puVar10 + 0xc1),
                       *(uint *)((int)puVar10 + 0xd1) & 0xff);
      iVar9 = (int)puVar10 + 0x101;
      iVar2 = rtw_get_wpa_ie(iVar9,&local_6c,*(int *)((int)puVar10 + 0xf1) + -0xc);
      iVar3 = rtw_get_wpa2_ie(iVar9,&local_6c,*(int *)((int)puVar10 + 0xf1) + -0xc);
      uVar4 = rtw_get_capability((int)puVar10 + 0x69);
      iVar5 = rtw_get_wps_ie(iVar9,*(int *)((int)puVar10 + 0xf1) + -0xc,0,&local_70);
      iVar9 = rtw_get_p2p_ie(iVar9,*(int *)((int)puVar10 + 0xf1) + -0xc,0,&local_6c);
      pcVar7 = local_78;
      if (iVar2 == 0) {
        if (iVar3 == 0) {
          pcVar7 = "";
        }
        if ((uVar4 & 0x10) == 0) {
          param2 = "";
          goto LAB_0001ae48;
        }
        param2 = "";
        param4 = "[WEP]";
      }
      else if (iVar3 == 0) {
        pcVar7 = "";
        param2 = "[WPA]";
        param4 = local_74;
      }
      else {
        param2 = "[WPA]";
LAB_0001ae48:
        param4 = "";
      }
      if (iVar5 == 0) {
        param5 = "";
      }
      else {
        param5 = "[WPS]";
      }
      param6 = "[IBSS]";
      if ((*(int *)((int)puVar10 + 0xd5) != 0) &&
         (param6 = "[MESH]", *(int *)((int)puVar10 + 0xd5) != 6)) {
        param6 = "";
      }
      param7 = "[ESS]";
      if ((uVar4 & 1) == 0) {
        param7 = "";
      }
      if (iVar9 == 0) {
        param8 = "";
      }
      else {
        param8 = "[P2P]";
      }
      sprintf(acStack_68,"%s%s%s%s%s%s%s",param2,pcVar7,param4,param5,param6,param7,param8);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          _rtw_get_passing_time_ms(puVar10[4]);
          sVar6 = sVar6 + 1;
          printk("%s%sRTW: %5d  %02x:%02x:%02x:%02x:%02x:%02x  %3d  %4d  %4d  %4d  %4d   %5d  %32s  %32s\n"
                 ,&_LC1,&_LC1,sVar6);
        }
      }
      else {
        sVar6 = sVar6 + 1;
        uVar1 = *(undefined1 *)((int)puVar10 + 0x6d);
        _rtw_get_passing_time_ms(puVar10[4]);
        seq_printf(param_1,
                   "%5d  %02x:%02x:%02x:%02x:%02x:%02x  %3d  %4d  %4d  %4d  %4d   %5d  %32s  %32s\n"
                   ,sVar6,uVar1);
      }
    }
  }
  __local_bh_enable_ip(0x1b096,0x200);
  return 0;
}
