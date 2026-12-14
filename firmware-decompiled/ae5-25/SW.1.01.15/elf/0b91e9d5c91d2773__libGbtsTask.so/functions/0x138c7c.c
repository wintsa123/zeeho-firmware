// 功能：实现 pbap_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：pbap_disconnect
// 地址：0x138c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_disconnect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar4 = pbapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (param_1 == (uint *)0x0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x104),"null",4);
      *(undefined1 *)(iVar3 + 0x108) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x104),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffb38,"pbap_disconnect",iVar3 + 0x104);
  }
  if (param_1 == (uint *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","pbap_disconnect");
      uVar6 = 0;
      goto LAB_00138cf6;
    }
LAB_00138de6:
    uVar6 = 0;
  }
  else {
    if (*(char *)(iVar4 + 0x18) != '\0') {
      iVar7 = iVar4 + 8;
      iVar3 = CsrBtBdAddrEq(param_1,iVar7);
      if (iVar3 != 0) {
        if (*(char *)(iVar4 + 0x18) == '\x01') {
          iVar4 = CsrBtBdAddrEq(iVar7,param_1);
          if (iVar4 == 0) goto LAB_00138de0;
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s cancel connect","pbap_disconnect");
          }
          puVar5 = (undefined2 *)CsrPmemAlloc(2);
          *puVar5 = 0xd;
        }
        else {
          iVar4 = CsrBtBdAddrEq(iVar7,param_1);
          if (iVar4 == 0) {
LAB_00138de0:
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
              __android_log_print(6,&DAT_002fd634,"%s addr missmatch","pbap_disconnect");
            }
            goto LAB_00138de6;
          }
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"%s disconnecting","pbap_disconnect");
          }
          puVar5 = (undefined2 *)CsrPmemAlloc(4);
          *puVar5 = 0xc;
          *(undefined1 *)(puVar5 + 1) = 1;
        }
        CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar5);
        uVar6 = 1;
        goto LAB_00138cf6;
      }
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x104),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
      __android_log_print(6,&DAT_002fd634,"%s not connected",(char *)(iVar4 + 0x104));
    }
    uVar6 = 1;
    if (ap_pbap_addr_callback != (code *)0x0) {
      (*ap_pbap_addr_callback)(param_1,0);
      uVar6 = 1;
    }
  }
LAB_00138cf6:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
