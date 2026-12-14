// 功能：实现 CsrBtMapcNotificationRegistrationReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0015413c、CsrPmemAlloc，使用字符串 "GocBtMapcNotificationRegistrationReqHandler:%…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtMapcNotificationRegistrationReqHandler
// 地址：0x154db8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcNotificationRegistrationReqHandler(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined1 uVar10;

  iVar5 = __stack_chk_guard;
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"GocBtMapcNotificationRegistrationReqHandler:%d",
                        *(undefined1 *)(param_2 + 2));
  }
  if (*(char *)(param_1 + 0x16) == '\x01') {
    cVar1 = *(char *)(param_2 + 2);
    *(char *)(param_1 + 0x21) = cVar1;
    if (cVar1 == '\0') {
      FUN_0015413c(param_1 + 0x21,param_1 + 0x28);
      uVar10 = 0;
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"GocBtMapcAddNotiReqSend");
      }
      uVar10 = 0;
      puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar8 = 0x200;
      uVar9 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(puVar8 + 4) = uVar9;
      *(undefined1 *)(puVar8 + 6) = *(undefined1 *)(param_1 + 0x20);
      uVar6 = CsrSchedTaskQueueGet();
      uVar2 = *(undefined2 *)(param_1 + 0xe);
      uVar4 = *(undefined2 *)(param_1 + 0x22);
      uVar3 = *(undefined2 *)(param_1 + 8);
      puVar8[7] = uVar6;
      uVar6 = *(undefined2 *)(param_1 + 10);
      puVar8[8] = uVar2;
      puVar8[10] = uVar3;
      puVar8[0xb] = uVar6;
      puVar8[9] = uVar4;
      CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar8);
    }
  }
  else {
    iVar7 = ap_is_log_enable();
    uVar10 = 1;
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"MAPC not connected,can\'t notificationRegistrationOn");
    }
  }
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}
