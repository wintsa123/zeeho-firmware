// 功能：实现 avrcp_passthrough_cmd：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、avrcp_get_connection、__tls_get_addr，使用字符串 "%s avrcp stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：avrcp_passthrough_cmd
// 地址：0x10de0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avrcp_passthrough_cmd(uint *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;

  iVar4 = __stack_chk_guard;
  iVar8 = avrcpInstData;
  if (avrcpInstData == 0) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      __android_log_print(6,&DAT_002fd634,"%s avrcp stack not start","avrcp_passthrough_cmd");
      param_1 = (uint *)0x0;
      goto LAB_0010de80;
    }
LAB_0010df1a:
    param_1 = (uint *)0x0;
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
      if (param_1 == (uint *)0x0) goto LAB_0010df04;
LAB_0010de38:
      uVar6 = avrcp_get_connection(param_1);
      if (uVar6 == 0xff) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffaf8,"avrcp_passthrough_cmd");
        }
        goto LAB_0010df1a;
      }
      *(char *)(iVar8 + 0xc) = (char)uVar6;
    }
    else {
      if (param_1 == (uint *)0x0) {
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar5 + 0x50),"null",4);
        *(undefined1 *)(iVar5 + 0x54) = 0;
      }
      else {
        uVar3 = *(ushort *)((int)param_1 + 6);
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar5 + 0x50),0x14,"%04X%02X%06X",(uint)uVar3,(uint)(byte)param_1[1],
                 *param_1);
      }
      uVar9 = param_2;
      iVar5 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s %s operationId:%x","avrcp_passthrough_cmd",
                          iVar5 + 0x50,uVar9);
      if (param_1 != (uint *)0x0) goto LAB_0010de38;
LAB_0010df04:
      uVar6 = (uint)*(byte *)(iVar8 + 0xc);
      if (*(char *)(uVar6 * 0xac + iVar8 + 0x19) != '\x02') {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"avrcp_passthrough_cmd");
          goto LAB_0010de80;
        }
        goto LAB_0010df1a;
      }
    }
    puVar7 = (undefined2 *)CsrPmemAlloc(8);
    uVar1 = *(undefined2 *)(iVar8 + 0xe);
    *puVar7 = 0x202;
    puVar7[1] = uVar1;
    uVar2 = *(undefined1 *)(uVar6 * 0xac + iVar8 + 0x18);
    *(char *)((int)puVar7 + 5) = (char)param_2;
    *(undefined1 *)(puVar7 + 3) = 2;
    *(undefined1 *)(puVar7 + 2) = uVar2;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar7);
    param_1 = (uint *)0x1;
  }
LAB_0010de80:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
