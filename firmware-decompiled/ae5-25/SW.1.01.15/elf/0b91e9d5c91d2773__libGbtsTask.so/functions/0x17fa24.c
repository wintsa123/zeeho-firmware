// 功能：实现 CsrBtSppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrSchedTaskQueueGet、ap_get_module、CsrBtScSetSecInLevel，使用字符串 "%s serverChannel:%d,myAppHandle:%d"，并访问全局量 DAT_0047f270，根据条件分支处理。
// 名称：CsrBtSppInit
// 地址：0x17fa24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppInit(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  void *pvVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;

  iVar1 = __stack_chk_guard;
  pvVar3 = (void *)CsrPmemAlloc(0xc0);
  puVar4 = memset(pvVar3,0,0xc0);
  *param_1 = puVar4;
  uVar2 = CsrSchedTaskQueueGet();
  puVar4[2] = uVar2;
  *(undefined4 *)(puVar4 + 0x14) = 0xffffffff;
  uVar7 = (uint)DAT_0047f270;
  DAT_0047f270 = DAT_0047f270 + 1;
  (&DAT_0047f274)[uVar7] = puVar4;
  iVar5 = ap_get_module();
  if (iVar5 - 0x8701U < 4) {
    uVar8 = 100;
  }
  else {
    uVar8 = 0x74;
  }
  CsrBtScSetSecInLevel(puVar4 + 0x50,0,0,uVar8,0,1);
  CsrBtScSetSecOutLevel(puVar4 + 0x51,0,0,0,0,1);
  puVar4[1] = 0xffff;
  *puVar4 = 0xffff;
  uVar8 = CsrBtUtilSdpRfcConInit
                    (CsrBtSppSdcSelectServiceHandler,0,CsrBtSppRfcSdcConResultHandler,puVar4[2]);
  *(undefined4 *)(puVar4 + 0x52) = uVar8;
  *(undefined1 *)((int)puVar4 + 0xaf) = 0x8c;
  *(undefined1 *)(puVar4 + 0x58) = 0;
  puVar4[0x5e] = 0xffff;
  uVar8 = CsrAmInitReq_struct(puVar4[2]);
  CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar8);
  *(code **)(puVar4 + 0x5c) = CsrSppAmInitCfm;
  if (puVar4[2] == CSR_BT_SPP_IFACEQUEUE) {
    pvVar3 = (void *)CsrPmemAlloc(0x24);
    pvVar3 = memset(pvVar3,0,0x24);
    *(void **)(puVar4 + 0x44) = pvVar3;
  }
  else {
    *(undefined4 *)(puVar4 + 0x44) = 0;
  }
  CsrBtSdRegisterAvailableServiceReqSend(0x1101);
  CsrBtCmRegisterReq_struct(puVar4[2],0);
  CsrBtCmPutMessageDownstream();
  puVar6 = (undefined2 *)CsrPmemAlloc(6);
  uVar2 = puVar4[2];
  *puVar6 = 0x15;
  puVar6[1] = uVar2;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar4 + 0x17);
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s serverChannel:%d,myAppHandle:%d","CsrBtSppInit",
                        *(undefined1 *)(puVar4 + 0x17),puVar4[2]);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(CSR_BT_SPP_IFACEQUEUE,puVar6);
  return;
}
