// 功能：实现 gattAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、send_hci_le_set_advertising_enable、send_hci_le_set_advertising_rsp_data，使用字符串 "%s adv_enable:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattAdvertiseStart
// 地址：0x2cbe68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseStart(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                       char param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  g_adv_type = param_2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s adv_enable:%d","gattAdvertiseStart",adv_enable);
  }
  if (adv_enable == '\x01') {
    adv_enable = '\0';
    send_hci_le_set_advertising_enable(0);
  }
  if (param_4 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      if (param_6 == '\0') goto LAB_002cbfdc;
LAB_002cbf06:
      send_hci_le_set_advertising_rsp_data(param_5,param_6);
      if (param_2 != 0x13) goto LAB_002cbebc;
LAB_002cbf12:
      g_adv_type = 0;
      goto joined_r0x002cbecc;
    }
    __android_log_print(4,&DAT_002fd634,"gattAdvertiseStart advLength is 0");
    if (param_6 != '\0') goto LAB_002cbf06;
LAB_002cbfdc:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"enable adv");
    }
    if (adv_enable == '\0') {
      send_hci_le_set_advertising_enable(1);
    }
    adv_enable = '\x01';
  }
  else {
    send_hci_le_set_advertising_data(param_3,param_4);
    if (param_6 != '\0') goto LAB_002cbf06;
    if (param_2 == 0x13) goto LAB_002cbf12;
LAB_002cbebc:
    if (param_2 == 0x12) {
      g_adv_type = 2;
    }
    else {
      if (param_2 != 0x10) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"Unsupported advertisement type selected: %2X",param_2
                             );
        }
        if (param_3 != 0) {
          CsrPmemFree(param_3);
        }
        uVar3 = 0;
        if (param_5 != 0) {
          CsrPmemFree(param_5);
          uVar3 = 0;
        }
        goto LAB_002cbee6;
      }
      g_adv_type = 3;
    }
joined_r0x002cbecc:
    if ((adv_enable == '\0') && (CsrSchedTimerSet(100000,&DAT_002cba71,0), adv_enable == '\0')) {
      if (adv_start_tid != 0) {
        CsrSchedTimerCancel(adv_start_tid,0,0);
        adv_start_tid = 0;
      }
      adv_start_tid = CsrSchedTimerSet("izeof",&DAT_002cbca5,param_1,0);
      adv_enable = '\x01';
    }
  }
  if (param_3 != 0) {
    CsrPmemFree(param_3);
  }
  uVar3 = 1;
  if (param_5 != 0) {
    CsrPmemFree(param_5);
    uVar3 = 1;
  }
LAB_002cbee6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
