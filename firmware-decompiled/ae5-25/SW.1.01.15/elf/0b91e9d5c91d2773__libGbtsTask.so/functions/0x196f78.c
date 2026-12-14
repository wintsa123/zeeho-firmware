// 功能：实现 CsrBtCmBnepRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmBnepRegisterReqHandler
// 地址：0x196f78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepRegisterReqHandler(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar4 = __stack_chk_guard;
  iVar7 = *param_1;
  *(undefined2 *)((int)param_1 + 0x7ba) = *(undefined2 *)(iVar7 + 6);
  puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
  bVar3 = *(byte *)((int)puVar5 + 0xd);
  *puVar5 = 0x102;
  bVar1 = (*(byte *)(iVar7 + 2) & 1) << 5;
  *(byte *)((int)puVar5 + 0xd) = bVar3 & 0xdf | bVar1;
  bVar2 = *(char *)(iVar7 + 4) << 7;
  *(byte *)((int)puVar5 + 0xd) = bVar3 & 0x5f | bVar1 | bVar2;
  *(byte *)((int)puVar5 + 0xd) = bVar3 & 0x1f | bVar1 | bVar2 | (*(byte *)(iVar7 + 3) & 1) << 6;
  uVar6 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar7 + 8);
  *(undefined4 *)(puVar5 + 4) = uVar6;
  puVar5[8] = CSR_BT_CM_IFACEQUEUE;
  CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar5);
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmBnepRegisterReqHandler",0x1c);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
