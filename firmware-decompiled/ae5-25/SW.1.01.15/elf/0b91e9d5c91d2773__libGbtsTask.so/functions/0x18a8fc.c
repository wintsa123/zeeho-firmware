// 功能：实现 CsrBtScCmEncryptionKeySizeCfmHandler：检查条件或比较数据并返回判断结果；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmEncryptionKeySizeCfmHandler
// 地址：0x18a8fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmEncryptionKeySizeCfmHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar7 + 0x14) == 0xc0000) {
    uVar8 = 0x21;
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined2 *)(iVar7 + 0x14);
    uVar8 = *(undefined2 *)(iVar7 + 0x16);
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x8019;
  iVar3 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(iVar7 + 8);
  uVar6 = *(undefined4 *)(iVar7 + 0xc);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar7 + 4);
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined4 *)(puVar4 + 6) = uVar6;
  uVar1 = *(undefined2 *)(iVar7 + 0x10);
  puVar4[9] = uVar9;
  puVar4[8] = uVar1;
  puVar4[10] = uVar8;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(iVar7 + 0x12),0x102,puVar4);
  return;
}
