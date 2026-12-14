// 功能：实现 CsrBtCmRfcPortNegCfmHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcPortNegCfmHandler
// 地址：0x1b33c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcPortNegCfmHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 local_28;
  undefined2 uStack_26;
  int local_24;

  iVar6 = *param_1;
  local_24 = __stack_chk_guard;
  local_34 = *(ushort *)(iVar6 + 4) | 0x20000;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_34);
  uVar3 = local_34;
  if (iVar4 != 0) {
    puVar7 = *(undefined2 **)(iVar4 + 0xc);
    uVar5 = *(undefined4 *)(iVar6 + 10);
    *(undefined4 *)(puVar7 + 0x16) = *(undefined4 *)(iVar6 + 6);
    *(undefined4 *)(puVar7 + 0x18) = uVar5;
    puVar7[0x1a] = *(undefined2 *)(iVar6 + 0xe);
    if (*(int *)(puVar7 + 0x12) == 0xc) {
      local_30 = *(undefined4 *)(iVar6 + 6);
      uStack_2c = *(undefined4 *)(iVar6 + 10);
      uVar1 = *puVar7;
      uVar2 = puVar7[0x73];
      _local_28 = CONCAT22(uStack_26,*(undefined2 *)(iVar6 + 0xe));
      puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
      *(uint *)(puVar7 + 2) = uVar3;
      *puVar7 = 0x800d;
      *(undefined4 *)(puVar7 + 4) = local_30;
      *(undefined4 *)(puVar7 + 6) = uStack_2c;
      puVar7[8] = (short)_local_28;
      puVar7[9] = uVar2;
      puVar7[0xb] = 0xc;
      puVar7[10] = 0;
      CsrSchedMessagePut(uVar1,0x104,puVar7);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
