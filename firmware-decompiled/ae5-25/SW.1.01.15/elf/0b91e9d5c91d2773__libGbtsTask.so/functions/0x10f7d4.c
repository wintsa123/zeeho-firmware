// 功能：实现 avrcp_add_media_to_now_playing_list：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__tls_get_addr、builtin_strncpy，使用字符串 "avrcp_add_media_to_now_playing_list"，并访问全局量 LAB_0010f7fe，根据条件分支处理。
// 名称：avrcp_add_media_to_now_playing_list
// 地址：0x10f7d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_add_media_to_now_playing_list(uint *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;

  iVar3 = __stack_chk_guard;
  iVar7 = avrcpInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (param_1 != (uint *)0x0) goto LAB_0010f7fe;
LAB_0010f8ca:
    uVar5 = (uint)*(byte *)(iVar7 + 0xc);
    if (*(char *)(uVar5 * 0xac + iVar7 + 0x19) != '\x02') {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_add_media_to_now_playing_list");
        goto LAB_0010f854;
      }
      goto LAB_0010f8e0;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
      *(undefined1 *)(iVar4 + 0x54) = 0;
    }
    else {
      uVar2 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar2,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_add_media_to_now_playing_list",iVar4 + 0x50)
    ;
    if (param_1 == (uint *)0x0) goto LAB_0010f8ca;
LAB_0010f7fe:
    uVar5 = avrcp_get_connection(param_1);
    *(char *)(iVar7 + 0xc) = (char)uVar5;
    if (uVar5 == 0xff) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_add_media_to_now_playing_list");
      }
LAB_0010f8e0:
      param_1 = (uint *)0x0;
      goto LAB_0010f854;
    }
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar4 = uVar5 * 0xac + iVar7;
  puVar6[1] = *(undefined2 *)(iVar7 + 0xe);
  *puVar6 = 0x215;
  uVar1 = *(undefined1 *)(iVar4 + 0x18);
  *(undefined1 *)((int)puVar6 + 5) = 0xfe;
  *(undefined1 *)(puVar6 + 2) = uVar1;
  puVar6[3] = *(undefined2 *)(iVar4 + 0xb4);
  uVar8 = *param_2;
  *(undefined4 *)(puVar6 + 6) = param_2[1];
  *(undefined4 *)(puVar6 + 4) = uVar8;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
  param_1 = (uint *)0x1;
LAB_0010f854:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
