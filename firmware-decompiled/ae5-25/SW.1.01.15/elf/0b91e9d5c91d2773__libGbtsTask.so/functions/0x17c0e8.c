// 功能：实现 CsrBtHfSendHfServiceConnectInd：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrBtCmWriteAuthPayloadTimeoutReq_struct、CsrBtCmMsgTransport、CsrStrNCpyZero，使用字符串 "Audio Gateway"，并访问全局量 LAB_0017c182，根据条件分支处理。
// 名称：CsrBtHfSendHfServiceConnectInd
// 地址：0x17c0e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfServiceConnectInd(undefined2 *param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  void *pvVar5;
  undefined2 *puVar6;
  size_t sVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  void *__src;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;

  iVar4 = __stack_chk_guard;
  iVar13 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  pvVar5 = (void *)CsrPmemAlloc(0x40);
  puVar6 = memset(pvVar5,0,0x40);
  *(undefined1 *)(iVar13 + 0x2c) = 0;
  if (*(char *)(iVar13 + 0xc6) == '\0') {
    *puVar6 = 0x8006;
  }
  else {
    *puVar6 = 0x8005;
  }
  if (param_2 == 0) {
    CsrBtCmWriteAuthPayloadTimeoutReq_struct
              (CSR_BT_HF_IFACEQUEUE,0,*(undefined4 *)(iVar13 + 0x14),*(undefined4 *)(iVar13 + 0x18),
               0,1000);
    CsrBtCmMsgTransport();
  }
  uVar14 = 0;
  puVar6[0x17] = (short)param_2;
  puVar6[0x18] = (short)param_3;
  *(undefined4 *)(puVar6 + 0x10) = 0;
  *(undefined4 *)(puVar6 + 0x12) = 0;
  *(undefined4 *)(puVar6 + 0x14) = 0;
  *(undefined4 *)(puVar6 + 8) = 0;
  cVar1 = *(char *)(iVar13 + 0xf);
  *(undefined4 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x1c) = 0;
  *(char *)(puVar6 + 0xe) = cVar1;
  puVar6[0x1e] = 0;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      uVar9 = *(undefined4 *)(iVar13 + 0x18);
      *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(iVar13 + 0x14);
      *(undefined4 *)(puVar6 + 0xc) = uVar9;
      *(undefined4 *)(puVar6 + 4) = 0;
      *(undefined1 *)(puVar6 + 6) = 0;
      puVar6[0x16] = 0;
      *(undefined2 *)(iVar13 + 0x7c) = 0;
      uVar9 = CsrPmemAlloc(0x33);
      *(undefined4 *)(puVar6 + 8) = uVar9;
      CsrStrNCpyZero(uVar9,"Audio Gateway",0x33);
      CsrUtf8StrTruncate(*(undefined4 *)(puVar6 + 8),0x32);
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(iVar13 + 8);
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(param_1 + 0x16);
      *(undefined4 *)(puVar6 + 0xc) = uVar9;
      *(undefined4 *)(puVar6 + 4) = 0;
      *(undefined1 *)(puVar6 + 6) = 0;
      puVar6[0x16] = 0;
      *(undefined4 *)(puVar6 + 2) = 0xffffffff;
    }
    goto LAB_0017c182;
  }
  uVar9 = *(undefined4 *)(iVar13 + 0x18);
  *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(iVar13 + 0x14);
  *(undefined4 *)(puVar6 + 0xc) = uVar9;
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(iVar13 + 0x68);
  *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar13 + 0x6c);
  puVar6[0x16] = *(undefined2 *)(iVar13 + 0x96);
  *(undefined2 *)(iVar13 + 0x7c) = 0;
  uVar9 = CsrPmemAlloc(0x33);
  *(undefined4 *)(puVar6 + 8) = uVar9;
  CsrUtf8StrNCpyZero(uVar9,iVar13 + 0x34,0x33);
  CsrUtf8StrTruncate(*(undefined4 *)(puVar6 + 8),0x32);
  iVar11 = *(int *)(iVar13 + 0xd0);
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(iVar13 + 8);
  if (iVar11 != 0) {
    pvVar5 = (void *)CsrPmemAlloc(*(int *)(iVar13 + 0xd8) << 2);
    pvVar5 = memset(pvVar5,0,*(int *)(iVar13 + 0xd8) << 2);
    piVar12 = *(int **)(iVar13 + 0xd0);
    if (piVar12 == (int *)0x0) {
      uVar14 = 0;
    }
    else {
      do {
        iVar11 = uVar14 * 4;
        *(short *)((int)pvVar5 + uVar14 * 4) = (short)piVar12[2];
        uVar14 = uVar14 + 1 & 0xffff;
        *(char *)((int)pvVar5 + iVar11 + 2) = (char)piVar12[3];
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    *(void **)(puVar6 + 0x1c) = pvVar5;
    puVar6[0x1e] = (short)uVar14;
  }
  if (*(char **)(iVar13 + 0x24) != (char *)0x0) {
    sVar7 = strlen(*(char **)(iVar13 + 0x24));
    uVar14 = sVar7 + 1 & 0xffff;
    pvVar5 = (void *)CsrPmemAlloc(uVar14);
    *(void **)(puVar6 + 0x10) = pvVar5;
    memcpy(pvVar5,*(void **)(iVar13 + 0x24),uVar14);
    *(undefined1 *)(uVar14 + *(int *)(puVar6 + 0x10) + -1) = 0;
  }
  if (*(char **)(iVar13 + 0x28) != (char *)0x0) {
    sVar7 = strlen(*(char **)(iVar13 + 0x28));
    uVar14 = sVar7 + 1 & 0xffff;
    pvVar5 = (void *)CsrPmemAlloc(uVar14);
    __src = *(void **)(iVar13 + 0x28);
    *(void **)(puVar6 + 0x12) = pvVar5;
    memcpy(pvVar5,__src,uVar14);
    iVar11 = 0;
    *(undefined1 *)(uVar14 + *(int *)(puVar6 + 0x12) + -1) = 0;
    *(undefined1 *)(iVar13 + 0x2c) = 1;
    pcVar10 = *(char **)(puVar6 + 0x12);
    cVar1 = *pcVar10;
    while (cVar1 != '\0') {
      iVar11 = iVar11 + 1;
      if (cVar1 == ',') {
        *(char *)(iVar13 + 0x2c) = *(char *)(iVar13 + 0x2c) + '\x01';
        pcVar10 = *(char **)(puVar6 + 0x12);
      }
      cVar1 = pcVar10[iVar11];
    }
  }
  if (*(char **)(iVar13 + 0x30) != (char *)0x0) {
    sVar7 = strlen(*(char **)(iVar13 + 0x30));
    uVar14 = sVar7 + 1 & 0xffff;
    uVar9 = CsrPmemAlloc(uVar14);
    *(undefined4 *)(puVar6 + 0x14) = uVar9;
    CsrStrNCpyZero(uVar9,*(undefined4 *)(iVar13 + 0x30),uVar14);
  }
  if (param_2 != 0 || param_3 != 0x10) goto LAB_0017c182;
  if ((*(uint *)(param_1 + 0x1e) & 0xe0) == 0xe0) {
LAB_0017c440:
    CsrBtHfLpStart(param_1,1);
  }
  else {
    *(undefined1 *)(iVar13 + 0xc9) = 0;
    iVar11 = *(int *)(param_1 + 0x1e);
    if ((-1 < iVar11 << 0x1a) && (*(int *)(iVar13 + 0x78) << 0x1d < 0)) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar9 = *(undefined4 *)(iVar13 + 8);
      *puVar8 = 0xf;
      *(undefined4 *)(puVar8 + 2) = uVar9;
      *(undefined1 *)(puVar8 + 4) = 1;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar8);
      *(undefined1 *)(iVar13 + 0xc9) = 1;
      iVar11 = *(int *)(param_1 + 0x1e);
    }
    if (((iVar11 << 0x19 < 0) || ((*(uint *)(iVar13 + 0x68) & 0x81) == 0)) ||
       ((*(uint *)(iVar13 + 0x78) & 0x42) == 0)) {
      if ((iVar11 << 0x18 < 0) || (-1 < *(int *)(iVar13 + 0x68) << 0x17)) {
        if (*(char *)(iVar13 + 0xc9) != '\0') goto LAB_0017c182;
        goto LAB_0017c440;
      }
    }
    else {
      puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar9 = *(undefined4 *)(iVar13 + 8);
      *puVar8 = 0x10;
      *(undefined4 *)(puVar8 + 2) = uVar9;
      *(undefined1 *)(puVar8 + 4) = 1;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar8);
      *(undefined1 *)(iVar13 + 0xc9) = 1;
      if ((*(int *)(param_1 + 0x1e) << 0x18 < 0) || (-1 < *(int *)(iVar13 + 0x68) << 0x17))
      goto LAB_0017c182;
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar3 = CSR_BT_HF_IFACEQUEUE;
    uVar9 = *(undefined4 *)(iVar13 + 8);
    *(undefined1 *)(puVar8 + 4) = 1;
    *puVar8 = 0xe;
    *(undefined4 *)(puVar8 + 2) = uVar9;
    CsrSchedMessagePut(uVar3,0x10e,puVar8);
    *(undefined1 *)(iVar13 + 0xc9) = 1;
  }
LAB_0017c182:
  *(undefined1 *)(iVar13 + 0x14) = 0;
  *(undefined1 *)(iVar13 + 0x15) = 0;
  *(undefined1 *)(iVar13 + 0x16) = 0;
  *(undefined1 *)(iVar13 + 0x17) = 0;
  *(undefined1 *)(iVar13 + 0x18) = 0;
  *(undefined1 *)(iVar13 + 0x19) = 0;
  *(undefined1 *)(iVar13 + 0x1a) = 0;
  *(undefined1 *)(iVar13 + 0x1b) = 0;
  iVar13 = ap_is_log_enable();
  if ((iVar13 != 0) && (iVar13 = get_log_level(), 1 < iVar13)) {
    uVar2 = puVar6[0xd];
    iVar13 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar13 + 0x17c),0x14,"%04X%02X%06X",(uint)uVar2,(uint)*(byte *)(puVar6 + 0xc),
             *(uint *)(puVar6 + 10));
    __android_log_print(4,&DAT_002fd634,":: hfp connectid ind addr: %s, hfConnId=%d",
                        (char *)(iVar13 + 0x17c),*(undefined4 *)(puVar6 + 2));
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar6);
  return;
}
