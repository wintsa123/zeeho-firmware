// 功能：处理 AVRCP 封面事件：通道打开/关闭/下载完成事件，完成时校验 JPEG 并保存或删除无效图片。
// 名称：coverart_evt_callback
// 地址：0x48ea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coverart_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined2 uStack_24;

  if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x14)) {
    return;
  }
  switch(*param_2) {
  case 0x14:
    reverse_bd_addr(param_2 + 3,&local_28);
    uVar1 = param_2[2];
    uVar5 = bd_addr_to_str(&local_28);
    uVar4 = avrcp_ct_get_coverart_psm();
    bw_debug(0,"BLUEWARE_COVER_ART_GOEP_OPENED_IND status:%02x,addr:%s,psm:%04x",uVar1,uVar5,uVar4);
    if (param_2[2] == '\0') {
      DAT_00126c4c = local_28;
      DAT_00126c50 = uStack_24;
    }
    else {
      coverart_set_state(2);
    }
    break;
  case 0x15:
    reverse_bd_addr(param_2 + 3,&local_28);
    uVar1 = param_2[2];
    uVar5 = bd_addr_to_str(&local_28);
    bw_debug(0,"BLUEWARE_COVER_ART_CHAN_OPENED_IND:0x%02x,%s",uVar1,uVar5);
    if (param_2[2] != '\0') goto LAB_00048fbc;
    DAT_00126c4c = local_28;
    DAT_00126c50 = uStack_24;
    coverart_set_state(3);
    btAPI_AVRCP_CT_Get_Track_Info();
    break;
  case 0x16:
    bw_debug(0,"BLUEWARE_COVER_ART_CHAN_CLOSED_IND");
LAB_00048fbc:
    coverart_set_state(1);
    return;
  case 0x17:
    bw_debug(0,"BLUEWARE_COVER_ART_DOWNLOAD_COMPLETE_IND");
    strcpy(&DAT_00126d68,&DAT_00126c68);
    strcat(&DAT_00126d68,&DAT_00126c54);
    sVar2 = strlen(&DAT_00126d68);
    *(undefined4 *)(&DAT_00126d68 + sVar2) = 0x67706a2e;
    (&DAT_00126d6c)[sVar2] = 0;
    iVar3 = jpeg_sanity_check(&DAT_00126d68);
    if (iVar3 == 0) {
      bw_debug(0,"image invalid,delete file");
      DAT_00126d68 = 0;
      strcat(&DAT_00126d68,&DAT_00126c68);
      strcat(&DAT_00126d68,&DAT_00126c54);
      sVar2 = strlen(&DAT_00126d68);
      *(undefined4 *)(&DAT_00126d68 + sVar2) = 0x67706a2e;
      (&DAT_00126d6c)[sVar2] = 0;
      remove(&DAT_00126d68);
    }
    else {
      AT_INDICATE_AVRC_COVERART_HANDLE(&DAT_00126c4c,&DAT_00126c68,&DAT_00126c54);
    }
    coverart_set_state(3);
  }
  return;
}
