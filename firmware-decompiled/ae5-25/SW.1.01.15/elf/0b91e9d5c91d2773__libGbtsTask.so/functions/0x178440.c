// 功能：实现 CsrBtHfHsSendCmDataReq：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、exit、CsrPmemAlloc，使用字符串 "BtHfHsSendCmDataReq maxRfcFrameSize:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtHfHsSendCmDataReq
// 地址：0x178440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHsSendCmDataReq(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  void *__dest;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;

  iVar4 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  pcVar8 = *(char **)(iVar9 + 0x84);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,&DAT_00313998,param_2,param_3);
  }
  sVar6 = *(short *)(pcVar8 + 0x10);
  if (sVar6 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"BtHfHsSendCmDataReq maxRfcFrameSize:%d",
                          *(undefined2 *)(pcVar8 + 0x10));
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s %d",
                          "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hfhs_data_sef.c"
                          ,0x10a);
    }
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  uVar7 = 0;
  while (sVar6 != 0 && uVar7 < param_2) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(ushort *)(pcVar8 + 0x10);
    uVar5 = *(undefined4 *)(iVar9 + 8);
    *puVar3 = 0x209;
    if ((int)(param_2 - uVar7) <= (int)(uint)uVar1) {
      uVar1 = (ushort)(param_2 - uVar7);
    }
    *(undefined4 *)(puVar3 + 2) = uVar5;
    puVar3[4] = uVar1;
    __dest = (void *)CsrPmemAlloc();
    *(void **)(puVar3 + 6) = __dest;
    memcpy(__dest,(void *)(param_3 + uVar7),(uint)(ushort)puVar3[4]);
    uVar7 = uVar7 + (ushort)puVar3[4] & 0xffff;
    if ((*pcVar8 == '\0') || (*(int *)(pcVar8 + 0x14) != 0)) {
      CsrMessageQueuePush(pcVar8 + 4,0x104,puVar3);
    }
    else {
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar3);
      *pcVar8 = '\0';
      if (-1 < *(int *)(param_1 + 0x3c) << 0xf) {
        uVar5 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 100) * 1000000,CsrBtHfAtResponseTimeout,
                                 *(undefined2 *)(param_1 + 0x28),param_1);
        *(undefined4 *)(pcVar8 + 0x14) = uVar5;
      }
    }
    sVar6 = *(short *)(pcVar8 + 0x10);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_3);
  return;
}
