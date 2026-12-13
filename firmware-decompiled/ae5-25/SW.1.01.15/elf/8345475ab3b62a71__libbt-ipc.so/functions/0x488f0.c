// 功能：功能未能确认；可见对 avrcp_ct_get_cid、lib_avctp_controller_enable_notification 的调用。
// 名称：browsing_evt_callback
// 地址：0x488f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void browsing_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *__s2;

  if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x15)) {
    return;
  }
  switch(*param_2) {
  case 5:
    if (param_2[2] != '\0') {
      pcVar5 = param_2 + 3;
      do {
        pcVar6 = pcVar5 + 1;
        if (*pcVar5 == '\t') {
          uVar3 = avrcp_ct_get_cid();
          lib_avctp_controller_enable_notification(uVar3,*pcVar5);
          return;
        }
        pcVar5 = pcVar6;
      } while (pcVar6 != param_2 + (byte)(param_2[2] - 1) + 4);
    }
    break;
  case 7:
    if (param_2[2] == '\b') {
      __s2 = param_2 + 3;
      iVar2 = mem_is_zero(__s2,8);
      if (((iVar2 == 0) && (iVar2 = mem_is_value(__s2,8,0xff), iVar2 == 0)) &&
         (iVar2 = memcmp(&DAT_00126c3a,__s2,8), iVar2 != 0)) {
        DAT_00126c3a._0_4_ = *(undefined4 *)(param_2 + 3);
        DAT_00126c3a._4_4_ = *(undefined4 *)(param_2 + 7);
        AT_INDICATE(0x38,"%02X%02X%02X%02X%02X%02X%02X%02X\r\n",param_2[3],param_2[4],param_2[5],
                    param_2[6],param_2[7],param_2[8],param_2[9],param_2[10]);
      }
    }
    break;
  case 0x10:
    uVar1 = param_2[2];
    uVar3 = little_endian_read_16(param_2,9);
    bw_debug(0,"BLUEWARE_AVBP_CONNECTED_IND status %02x,cid:%04x",uVar1,uVar3);
    if (param_2[2] == '\0') {
      DAT_00126c2c = little_endian_read_16(param_2,9);
      uVar3 = 3;
      goto LAB_00030c80;
    }
    goto LAB_00048a4c;
  case 0x11:
    bw_debug(0,"BLUEWARE_AVBP_DISCONNECTED_IND");
LAB_00048a4c:
    uVar3 = 1;
LAB_00030c80:
    browsing_set_state(uVar3);
    return;
  case 0x12:
    uVar3 = little_endian_read_16(param_2,2);
    uVar4 = little_endian_read_16(param_2,4);
    bw_debug(0,"BLUEWARE_AVBP_DONE_IND,op:%04x,cid:%04x,uid:%04x,status: %02x %02x",0,uVar3,uVar4,
             param_2[6],param_2[7]);
    if (param_2[6] == '\x04') {
      AT_INDICATE(0x39,"E,%u\r\n",0);
    }
    else if (param_2[6] == '\0') {
      AT_INDICATE(0x39,"E,%u\r\n",4);
    }
    else {
      AT_INDICATE(0x39,"E,%u\r\n");
    }
    uVar3 = 3;
    goto LAB_00030c80;
  }
  return;
}
