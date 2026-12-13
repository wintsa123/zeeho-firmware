// 功能：启动 get_music_info。
// 名称：start_get_music_info
// 地址：0x10afe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void start_get_music_info(void)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar3 = is_avrcp_connected();
  if ((iVar3 == 0) || (DAT_0047b0ac != 0)) {
LAB_0010b074:
    if (local_1c == __stack_chk_guard) {
      return;
    }
LAB_0010b0a4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined4 *)avrcp_get_addr_by_index();
  iVar3 = ap_has_a2dp();
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)avrcp_get_addr_by_index();
    if ((puVar4 == (undefined4 *)0x0) || (iVar3 = avrcp_get_avrcp_status_by_addr(), iVar3 != 1)) {
      puVar5 = (undefined4 *)(get_play_status_time * 1000);
      goto LAB_0010b01c;
    }
    DAT_0047b0ac = CsrSchedTimerSet(&DAT_000f4240,&DAT_0010b0c5,0,0);
    iVar3 = is_hfp_call();
    if (iVar3 != 0) goto LAB_0010b074;
  }
  else {
    puVar5 = &DAT_000f4240;
LAB_0010b01c:
    DAT_0047b0ac = CsrSchedTimerSet(puVar5,&DAT_0010b0c5,0);
    iVar3 = is_hfp_call();
    if (puVar4 == (undefined4 *)0x0 || iVar3 != 0) goto LAB_0010b074;
  }
  iVar3 = avrcpInstData;
  if (local_1c != __stack_chk_guard) goto LAB_0010b0a4;
  iStack_24 = __stack_chk_guard;
  if (avrcpInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_get_music_info");
      puVar4 = (undefined4 *)0x0;
      goto LAB_0010c752;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
      if (puVar4 != (undefined4 *)0x0) goto LAB_0010c712;
LAB_0010c7d4:
      uVar7 = (uint)*(byte *)(iVar3 + 0xc);
      if (*(char *)(uVar7 * 0xac + iVar3 + 0x19) != '\x02') {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"%s %d no connection found","avrcp_get_music_info",
                              uVar7);
          goto LAB_0010c752;
        }
        goto LAB_0010c76a;
      }
    }
    else {
      if (puVar4 == (undefined4 *)0x0) {
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar6 + 0x50),"null",4);
        *(undefined1 *)(iVar6 + 0x54) = 0;
      }
      else {
        uVar2 = *(ushort *)((int)puVar4 + 6);
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar6 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(puVar4 + 1),
                 *puVar4);
      }
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_get_music_info",iVar6 + 0x50);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0010c7d4;
LAB_0010c712:
      uVar7 = avrcp_get_connection(puVar4);
      if (uVar7 == 0xff) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_music_info");
        }
        goto LAB_0010c76a;
      }
      *(char *)(iVar3 + 0xc) = (char)uVar7;
    }
    iVar6 = uVar7 * 0xac + iVar3;
    uVar7 = (uint)*(byte *)(iVar6 + 0xc0);
    if (uVar7 == 0) {
      uVar1 = *(undefined2 *)(iVar3 + 0xe);
      *(undefined1 *)(iVar6 + 0xc0) = 1;
      uStack_2c = uVar7;
      uStack_28 = uVar7;
      CsrBtAvrcpAppCtGetAttributesReqSend
                (iVar3,uVar1,*(undefined1 *)(iVar6 + 0x18),0xfe,&uStack_2c,0,0xff);
      puVar4 = (undefined4 *)0x1;
      goto LAB_0010c752;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"avrcp_attribute_requesting...");
      puVar4 = (undefined4 *)0x0;
      goto LAB_0010c752;
    }
  }
LAB_0010c76a:
  puVar4 = (undefined4 *)0x0;
LAB_0010c752:
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
