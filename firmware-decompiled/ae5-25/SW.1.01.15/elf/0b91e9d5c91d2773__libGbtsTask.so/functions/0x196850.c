// 功能：实现 CsrBtCmBnepExtendedMulticastDataReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrMblkDataCreate、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmBnepExtendedMulticastDataReqHandler
// 地址：0x196850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepExtendedMulticastDataReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;

  iVar3 = __stack_chk_guard;
  iVar7 = *param_1;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  uVar8 = *(undefined4 *)(iVar7 + 6);
  uVar5 = *(undefined4 *)(iVar7 + 0xc);
  uVar6 = *(undefined4 *)(iVar7 + 0x10);
  uVar2 = *(undefined2 *)(iVar7 + 10);
  uVar1 = *(undefined2 *)(iVar7 + 4);
  puVar4[1] = *(undefined2 *)(iVar7 + 2);
  *(undefined4 *)(puVar4 + 6) = uVar5;
  puVar4[8] = (short)uVar6;
  puVar4[2] = uVar1;
  puVar4[5] = uVar2;
  *(undefined4 *)(puVar4 + 3) = uVar8;
  *puVar4 = 0x10d;
  uVar5 = CsrMblkDataCreate(*(undefined4 *)(iVar7 + 0x14),*(undefined2 *)(iVar7 + 0x12),1);
  iVar7 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 10) = uVar5;
  if (iVar3 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar4);
  return;
}
