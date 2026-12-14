// 功能：实现 avrcp_set_current_player：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、avrcp_get_connection、CsrPmemAlloc、CsrSchedMessagePut，使用字符串 "avrcp_set_current_player"，并访问全局量 LAB_0010ea86，根据条件分支处理。
// 名称：avrcp_set_current_player
// 地址：0x10e994
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_set_current_player(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined1 uVar2;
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
    if (param_1 == (uint *)0x0) goto LAB_0010ea86;
LAB_0010e9be:
    uVar5 = avrcp_get_connection(param_1);
    if (uVar5 != 0xff) {
      *(char *)(iVar7 + 0xc) = (char)uVar5;
LAB_0010e9d0:
      send_set_current_player_cb = param_3;
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      puVar6[1] = *(undefined2 *)(iVar7 + 0xe);
      *puVar6 = 0x214;
      uVar2 = *(undefined1 *)(uVar5 * 0xac + iVar7 + 0x18);
      *(undefined4 *)(puVar6 + 4) = param_2;
      *(undefined1 *)(puVar6 + 2) = uVar2;
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
      param_1 = (uint *)0x1;
      goto LAB_0010ea0a;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_set_current_player");
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0x50),"null",4);
      *(undefined1 *)(iVar4 + 0x54) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x50),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    uVar8 = param_2;
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s %s playId:%d ","avrcp_set_current_player",iVar4 + 0x50,
                        uVar8);
    if (param_1 != (uint *)0x0) goto LAB_0010e9be;
LAB_0010ea86:
    uVar5 = (uint)*(byte *)(iVar7 + 0xc);
    if (*(char *)(uVar5 * 0xac + iVar7 + 0x19) == '\x02') goto LAB_0010e9d0;
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_set_current_player");
      goto LAB_0010ea0a;
    }
  }
  param_1 = (uint *)0x0;
LAB_0010ea0a:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
