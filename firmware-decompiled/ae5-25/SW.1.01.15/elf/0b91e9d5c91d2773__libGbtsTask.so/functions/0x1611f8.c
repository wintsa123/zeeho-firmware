// 功能：实现 ObexUtilConnectRequestEx：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、FUN_0015a1d8、CsrBtUtilSdpRfcInit、ap_is_log_enable、get_log_level，使用字符串 "--| %s disconnectResultFunc=%p,connectResultH…"，并访问全局量 LAB_0015fcb8_1，根据条件分支处理。
// 名称：ObexUtilConnectRequestEx
// 地址：0x1611f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilConnectRequestEx
               (undefined2 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 *param_8,
               byte param_9,undefined1 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 *param_13,undefined4 param_14,undefined4 param_15,undefined4 *param_16,
               undefined2 param_17,undefined4 *param_18,int param_19,undefined4 param_20,
               int param_21,int param_22,undefined2 param_23,undefined1 param_24)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort local_60;
  short local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_1 == (undefined2 *)0x0 || param_2 == (undefined4 *)0x0) ||
     (param_19 == 0 || param_21 == 0)) {
    uVar4 = 1;
  }
  else {
    puVar2 = (undefined1 *)CsrPmemAlloc(0x40);
    FUN_0015a1d8(param_1,param_24);
    *(undefined4 *)(puVar2 + 0x2c) = 0;
    *(undefined4 *)(puVar2 + 0x1c) = 0;
    *(undefined4 *)(puVar2 + 0x28) = 0;
    *(undefined4 *)(puVar2 + 0x24) = 0;
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 8) = 0;
    *(undefined2 *)(puVar2 + 0x20) = 0;
    *(int *)(puVar2 + 0x38) = param_22;
    if (param_22 == 0) {
      uVar4 = CsrBtUtilSdpRfcInit(0x15ca25,0,&LAB_0015fcb8_1,*param_1,*(undefined1 *)(param_1 + 1));
      *(undefined4 *)(puVar2 + 0x3c) = uVar4;
    }
    else {
      uVar4 = CsrBtUtilSdpRfcInit(0x15b141,0,&LAB_0015fcb8_1,*param_1,*(undefined1 *)(param_1 + 1));
      *(undefined4 *)(puVar2 + 0x3c) = uVar4;
    }
    *(undefined4 *)(puVar2 + 0x1c) = param_20;
    *(int *)(puVar2 + 0x34) = param_19;
    *(int *)(puVar2 + 0xc) = param_21;
    *(undefined1 **)(param_1 + 0x60) = puVar2;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"--| %s disconnectResultFunc=%p,connectResultHandler=%p",
                          0x31261c,param_21,param_19);
    }
    iVar3 = CsrBtUtilRfcConStart
                      (param_1,*(undefined4 *)(puVar2 + 0x3c),*param_2,param_3,param_4,param_5,0,0,
                       param_7,0xc,0xfa);
    if (iVar3 == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"--| %s start",0x31261c);
      }
      ObexUtilSetConnectionParam(param_1,param_6,param_7,param_12,param_23);
      local_2e = 0xff;
      CsrBtUtilSdrGetLocalServerChannel(*param_2,0,&local_2e);
      *(undefined2 *)(puVar2 + 2) = param_5;
      *puVar2 = local_2e == 0xff;
      local_60 = (ushort)param_9;
      param_1[0x34] = local_60;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x36));
      if (param_8 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x36) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x36) = *param_8;
        *param_8 = 0;
      }
      param_1[0x4d] = param_17;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x4e));
      if (param_18 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x4e) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x4e) = *param_18;
        *param_18 = 0;
      }
      *(undefined4 *)(param_1 + 10) = param_3;
      *(undefined4 *)(param_1 + 0xc) = param_4;
      *(undefined1 *)(param_1 + 8) = 5;
      *(undefined1 *)((int)param_1 + 0xbf) = 1;
      *(undefined4 *)(param_1 + 0x28) = param_14;
      *(undefined4 *)(param_1 + 0x2a) = param_15;
      if (param_13 != (undefined4 *)0x0) {
        FUN_00161178(param_1,*param_13);
        *param_13 = 0;
      }
      CsrPmemFree(*(undefined4 *)(param_1 + 0x50));
      if (param_16 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = *param_16;
        *param_16 = 0;
      }
      uVar1 = *(undefined1 *)(param_1 + 7);
      *(undefined1 *)(param_1 + 7) = 1;
      *(undefined1 *)((int)param_1 + 0xf) = uVar1;
      FUN_0015a2bc(param_1,0,param_10,param_11);
      FUN_0015c830(param_1,0);
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"--| %s rfc start error",0x31261c);
      }
    }
    uVar4 = 0;
    *param_2 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    CsrPmemFree(*param_8);
    *param_8 = 0;
  }
  if (param_16 != (undefined4 *)0x0) {
    CsrPmemFree(*param_16);
    *param_16 = 0;
  }
  if (param_18 != (undefined4 *)0x0) {
    CsrPmemFree(*param_18);
    *param_18 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_13);
  if (param_2 != (undefined4 *)0x0) {
    CsrBtUtilBllFreeLinkedList(param_2,CsrBtUtilBllPfreeWrapper);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
