// 功能：实现 avrcp_get_music_info：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_music_info
// 地址：0x10c6e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_music_info(uint *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_2c;
  uint local_28;
  int local_24;

  iVar5 = avrcpInstData;
  local_24 = __stack_chk_guard;
  if (avrcpInstData == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_get_music_info");
      param_1 = (uint *)0x0;
      goto LAB_0010c752;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010c7d4;
LAB_0010c712:
      uVar4 = avrcp_get_connection(param_1);
      if (uVar4 == 0xff) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_music_info");
        }
        goto LAB_0010c76a;
      }
      *(char *)(iVar5 + 0xc) = (char)uVar4;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar3 + 0x50),"null",4);
        *(undefined1 *)(iVar3 + 0x54) = 0;
      }
      else {
        uVar2 = *(ushort *)((int)param_1 + 6);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_get_music_info",iVar3 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_0010c712;
LAB_0010c7d4:
      uVar4 = (uint)*(byte *)(iVar5 + 0xc);
      if (*(char *)(uVar4 * 0xac + iVar5 + 0x19) != '\x02') {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"%s %d no connection found","avrcp_get_music_info",
                              uVar4);
          goto LAB_0010c752;
        }
        goto LAB_0010c76a;
      }
    }
    iVar3 = uVar4 * 0xac + iVar5;
    uVar4 = (uint)*(byte *)(iVar3 + 0xc0);
    if (uVar4 == 0) {
      uVar1 = *(undefined2 *)(iVar5 + 0xe);
      *(undefined1 *)(iVar3 + 0xc0) = 1;
      local_2c = uVar4;
      local_28 = uVar4;
      CsrBtAvrcpAppCtGetAttributesReqSend
                (iVar5,uVar1,*(undefined1 *)(iVar3 + 0x18),0xfe,&local_2c,0,0xff);
      param_1 = (uint *)0x1;
      goto LAB_0010c752;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"avrcp_attribute_requesting...");
      param_1 = (uint *)0x0;
      goto LAB_0010c752;
    }
  }
LAB_0010c76a:
  param_1 = (uint *)0x0;
LAB_0010c752:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
