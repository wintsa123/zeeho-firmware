// 功能：实现 CsrBtCmRfcServerConnectIndHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmReturnConnIdLocalRemoteServersStruct、CsrCmnListSearch，使用字符串 "CsrBtCmRfcServerConnectIndHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRfcServerConnectIndHandler
// 地址：0x1b247c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcServerConnectIndHandler(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  iVar5 = *param_1;
  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x3184f0);
  }
  CsrBtCmReturnConnIdLocalRemoteServersStruct
            (&local_58,0,*(undefined1 *)(iVar5 + 0xc),0xff,*(undefined4 *)(iVar5 + 4),
             *(undefined4 *)(iVar5 + 8));
  local_3c = local_58;
  uStack_38 = uStack_54;
  uStack_34 = uStack_50;
  uStack_30 = uStack_4c;
  iVar1 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers,
                           &local_3c);
  if (iVar1 == 0) {
    local_40 = (local_40 >> 8 & 0xff) << 8;
    local_44 = iVar1;
    CsrBtCmReturnConnIdLocalRemoteServersStruct
              (&local_58,0,*(undefined1 *)(iVar5 + 0xc),0xff,0,local_40);
    local_3c = local_58;
    uStack_38 = uStack_54;
    uStack_34 = uStack_50;
    uStack_30 = uStack_4c;
    iVar1 = CsrCmnListSearch(param_1 + 0x176,
                             CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers,&local_3c);
    if (iVar1 == 0) {
      RfcServerConnectResSend
                (*(undefined1 *)(iVar5 + 0xd),*(undefined2 *)(iVar5 + 0xe),0x1001,0,0,0x19,0,0,0,0,
                 0xfa);
      if (*(char *)((int)param_1 + 0x19e) != '\0') {
        uVar3 = 0;
        if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
          uVar3 = *(undefined2 *)*param_1;
        }
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,0x318530,"CsrBtCmRfcServerConnectIndHandler",0x389,
                              uVar3);
        }
        CsrMutexLock(param_1 + 0x5d);
        *(undefined1 *)((int)param_1 + 0x172) = 1;
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                              "CsrBtCmRfcServerConnectIndHandler",
                              *(undefined1 *)((int)param_1 + 0x172));
        }
        CsrMutexUnlock(param_1 + 0x5d);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                              "CsrBtCmRfcServerConnectIndHandler",0x38f);
        }
        BtCmServiceManagerLocalQueueHandler(param_1);
      }
      goto LAB_001b25a8;
    }
  }
  iVar4 = *(int *)(iVar1 + 0xc);
  if (*(char *)(iVar4 + 0x1c) != '\0') {
    CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x20),0);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined1 *)(iVar4 + 0x1c) = 0;
  }
  if (*(short *)(iVar5 + 0x12) == 0) {
    piVar6 = param_1 + 0x5d;
    CsrMutexLock(piVar6);
    if (*(char *)((int)param_1 + 0x172) == '\0') {
      CsrMutexUnlock(piVar6);
      *(uint *)(iVar4 + 8) = *(ushort *)(iVar5 + 0xe) | 0x20000;
      uVar2 = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 4);
      *(undefined4 *)(iVar4 + 0x14) = uVar2;
      uVar2 = CsrBtCmRfcDetermineMtu
                        (param_1,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),0);
      *(short *)(iVar4 + 0x18) = (short)uVar2;
      param_1[0x174] = iVar1;
      *(undefined4 *)(iVar4 + 0x24) = 5;
      RfcServerConnectResSend
                (*(undefined1 *)(iVar5 + 0xd),*(undefined2 *)(iVar5 + 0xe),0x1000,uVar2,0,0x19,0,0,
                 *(undefined1 *)(iVar4 + 0xf4),*(undefined1 *)(iVar4 + 0xf6),
                 *(undefined1 *)(iVar4 + 0xf7));
      uVar3 = 0;
      if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
        uVar3 = *(undefined2 *)*param_1;
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,0x318514,"CsrBtCmRfcServerConnectIndHandler",0x361,uVar3
                           );
      }
      CsrMutexLock(piVar6);
      *(undefined1 *)((int)param_1 + 0x172) = 1;
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d",
                            "CsrBtCmRfcServerConnectIndHandler",
                            *(undefined1 *)((int)param_1 + 0x172));
      }
      CsrMutexUnlock(piVar6);
      iVar1 = CsrSchedTimerSet(0x7d0000,csrBtCmSminprogressTimeout,0,param_1);
      param_1[0x6a] = iVar1;
    }
    else {
      CsrMutexUnlock(piVar6);
      CsrMessageQueuePush(param_1 + 0x66,6,*param_1);
      *param_1 = 0;
    }
  }
  else {
    RfcServerConnectResSend
              (*(undefined1 *)(iVar5 + 0xd),*(undefined2 *)(iVar5 + 0xe),0x1001,0,0,0x19,0,0,0,0,
               0xfa);
  }
LAB_001b25a8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
