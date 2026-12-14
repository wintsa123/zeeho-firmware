// 功能：实现 avrcp_set_pas_key：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_set_pas_key
// 地址：0x11017c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_set_pas_key(uint *param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  iVar8 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_set_pas_key");
      param_1 = (uint *)0x0;
      goto LAB_00110214;
    }
LAB_001102a6:
    param_1 = (uint *)0x0;
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_00110290;
LAB_001101ae:
      uVar5 = avrcp_get_connection(param_1);
      if (uVar5 == 0xff) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_set_pas_key");
        }
        goto LAB_001102a6;
      }
      *(char *)(iVar8 + 0xc) = (char)uVar5;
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
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"avrcp_set_pas_key",iVar4 + 0x50);
      if (param_1 != (uint *)0x0) goto LAB_001101ae;
LAB_00110290:
      uVar5 = (uint)*(byte *)(iVar8 + 0xc);
      if (*(char *)(uVar5 * 0xac + iVar8 + 0x19) != '\x02') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_set_pas_key");
          goto LAB_00110214;
        }
        goto LAB_001102a6;
      }
    }
    if (param_4 != 0) {
      send_player_setting_cb = param_4;
    }
    puVar6 = (undefined1 *)CsrPmemAlloc(2);
    *puVar6 = param_2;
    puVar6[1] = param_3;
    puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar7 = 0x20a;
    *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(uVar5 * 0xac + iVar8 + 0x18);
    uVar1 = *(undefined2 *)(iVar8 + 0xe);
    *(undefined1 **)(puVar7 + 4) = puVar6;
    *(undefined1 *)((int)puVar7 + 5) = 1;
    puVar7[1] = uVar1;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
    param_1 = (uint *)0x1;
  }
LAB_00110214:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
