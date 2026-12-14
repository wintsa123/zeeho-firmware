// 功能：实现 CsrBtHfSendHfCurrentOperatorSelectionCfm：设置、写入或发送数据；调用 CsrPmemAlloc、strlen、CsrStrNCpyZero、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfCurrentOperatorSelectionCfm
// 地址：0x17504c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfCurrentOperatorSelectionCfm(undefined2 *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x10);
    *puVar3 = 0x8010;
    uVar6 = *(undefined4 *)(iVar4 + iVar5 * 0xe8 + 8);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 2) = uVar6;
  }
  else {
    sVar2 = strlen(param_2);
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 0x10);
    *puVar3 = 0x8010;
    uVar7 = sVar2 + 1 & 0xff;
    uVar6 = *(undefined4 *)(iVar4 + iVar5 * 0xe8 + 8);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 2) = uVar6;
    uVar6 = CsrPmemAlloc(uVar7);
    *(undefined4 *)(puVar3 + 4) = uVar6;
    CsrStrNCpyZero(uVar6,param_2,uVar7);
  }
  iVar4 = __stack_chk_guard;
  puVar3[6] = 0xffff;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
