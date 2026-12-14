// 功能：实现 gattAdvertiseStartEx：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、send_hci_le_set_advertising_enable、send_hci_le_set_advertising_rsp_data，使用字符串 "%s adv_enable:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattAdvertiseStartEx
// 地址：0x2cc07c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattAdvertiseStartEx
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,char param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s adv_enable:%d","gattAdvertiseStartEx",adv_enable);
  }
  if (adv_enable == '\x01') {
    adv_enable = '\0';
    send_hci_le_set_advertising_enable(0);
  }
  if (param_6 == '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      if (param_8 == '\0') goto LAB_002cc1c2;
LAB_002cc11c:
      send_hci_le_set_advertising_rsp_data(param_7,param_8);
      if (param_2 == 0x13) goto LAB_002cc128;
LAB_002cc0ce:
      if (param_2 == 0x12) {
        g_adv_type = 2;
      }
      else {
        if (param_2 != 0x10) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"Unsupported advertisement type selected: %2X",
                                param_2);
          }
          uVar3 = 0;
          goto LAB_002cc0fc;
        }
        g_adv_type = 3;
      }
      goto joined_r0x002cc0e0;
    }
    __android_log_print(4,&DAT_002fd634,"gattAdvertiseStart advLength is 0");
    if (param_8 != '\0') goto LAB_002cc11c;
LAB_002cc1c2:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"enable adv");
    }
    if (adv_enable == '\0') {
      send_hci_le_set_advertising_enable(1);
    }
    uVar4 = 1;
    uVar3 = 2;
LAB_002cc1dc:
    ap_send_le_adver_status(*(undefined1 *)(gattDataInst._0_4_ + 0x18),uVar3,uVar4,param_1,0,0);
    uVar3 = 1;
    adv_enable = '\x01';
  }
  else {
    send_hci_le_set_advertising_data(param_5,param_6);
    if (param_8 != '\0') goto LAB_002cc11c;
    if (param_2 != 0x13) goto LAB_002cc0ce;
LAB_002cc128:
    g_adv_type = 0;
joined_r0x002cc0e0:
    if (adv_enable == '\0') {
      send_hci_le_set_advertising_parameters((undefined1)g_adv_type,param_3,param_4);
      if (adv_enable == '\0') {
        send_hci_le_set_advertising_enable(1);
        uVar3 = 0;
        uVar4 = 0;
        goto LAB_002cc1dc;
      }
    }
    ap_send_le_adver_status(*(undefined1 *)(gattDataInst._0_4_ + 0x18),0,0,param_1,0,0);
    uVar3 = 1;
  }
LAB_002cc0fc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
