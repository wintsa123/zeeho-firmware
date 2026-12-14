// 功能：实现 avrcp_get_media_player_list：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_get_media_player_list
// 地址：0x10e5b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_get_media_player_list(uint *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_get_media_player_list");
      param_1 = (uint *)0x0;
      goto LAB_0010e628;
    }
LAB_0010e6ba:
    param_1 = (uint *)0x0;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010e6a4;
LAB_0010e5dc:
      uVar5 = avrcp_get_connection(param_1);
      if (uVar5 == 0xff) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_get_media_player_list");
        }
        goto LAB_0010e6ba;
      }
      *(char *)(iVar7 + 0xc) = (char)uVar5;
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
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_get_media_player_list",iVar4 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_0010e5dc;
LAB_0010e6a4:
      uVar5 = (uint)*(byte *)(iVar7 + 0xc);
      if (*(char *)(uVar5 * 0xac + iVar7 + 0x19) != '\x02') {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_get_media_player_list");
          goto LAB_0010e628;
        }
        goto LAB_0010e6ba;
      }
    }
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar6 = 0x20e;
    *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(uVar5 * 0xac + iVar7 + 0x18);
    uVar1 = *(undefined2 *)(iVar7 + 0xe);
    *(undefined4 *)(puVar6 + 6) = 4;
    *(undefined1 *)((int)puVar6 + 5) = 0;
    puVar6[1] = uVar1;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 8) = 0;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
    param_1 = (uint *)0x1;
  }
LAB_0010e628:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
