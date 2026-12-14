// 功能：实现 CsrBtCmRfcPortNegIndHandler：处理相关业务逻辑；调用 CsrCmnListSearch、RfcPortnegResSend、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcPortNegIndHandler
// 地址：0x1b3474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcPortNegIndHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 local_20;
  int local_1c;

  iVar6 = *param_1;
  local_1c = __stack_chk_guard;
  local_2c = *(ushort *)(iVar6 + 4) | 0x20000;
  iVar3 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_2c);
  if (iVar3 == 0) {
    local_28 = *(undefined4 *)(iVar6 + 8);
    uStack_24 = *(undefined4 *)(iVar6 + 0xc);
    local_20 = *(undefined2 *)(iVar6 + 0x10);
    RfcPortnegResSend(*(undefined2 *)(iVar6 + 4),&local_28);
  }
  else {
    puVar7 = *(undefined2 **)(iVar3 + 0xc);
    puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar4 = 0x800c;
    uVar5 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    puVar4[8] = *(undefined2 *)(iVar6 + 0x10);
    *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(iVar6 + 6);
    uVar2 = puVar7[0x73];
    *(uint *)(puVar4 + 2) = local_2c;
    uVar1 = *puVar7;
    puVar4[10] = uVar2;
    CsrSchedMessagePut(uVar1,0x104,puVar4);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
