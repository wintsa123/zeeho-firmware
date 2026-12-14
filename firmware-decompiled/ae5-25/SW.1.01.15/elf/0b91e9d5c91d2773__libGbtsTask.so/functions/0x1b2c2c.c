// 功能：实现 CsrBtCmRfcDataWriteCfmHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDataBufferEmptyCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcDataWriteCfmHandler
// 地址：0x1b2c2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcDataWriteCfmHandler(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint local_20;
  int local_1c;

  iVar7 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar7 + 4) | 0x20000;
  iVar4 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,&local_20);
  if (iVar4 != 0) {
    puVar6 = *(undefined2 **)(iVar4 + 0xc);
    if (*(short *)(iVar7 + 6) == 0x100e) {
      if (*(byte *)(puVar6 + 0x1f) < 2) {
        uVar2 = *puVar6;
        uVar8 = *(undefined4 *)(puVar6 + 4);
        uVar3 = puVar6[0x73];
        *(undefined1 *)((int)puVar6 + 0x3f) = 0;
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar6 = 0x8009;
        *(undefined4 *)(puVar6 + 2) = uVar8;
        puVar6[4] = uVar3;
        CsrSchedMessagePut(uVar2,0x104,puVar6);
      }
      else {
        *(undefined1 *)((int)puVar6 + 0x3f) = 1;
      }
    }
    else {
      if (*(char *)((int)puVar6 + 0x3f) == '\x01') {
        uVar2 = *puVar6;
        uVar8 = *(undefined4 *)(puVar6 + 4);
        uVar3 = puVar6[0x73];
        *(undefined1 *)((int)puVar6 + 0x3f) = 0;
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar5 = 0x8009;
        *(undefined4 *)(puVar5 + 2) = uVar8;
        puVar5[4] = uVar3;
        CsrSchedMessagePut(uVar2,0x104,puVar5);
      }
      cVar1 = *(char *)(puVar6 + 0x1f);
      *(char *)(puVar6 + 0x1f) = cVar1 + -1;
      if (*(char *)(puVar6 + 0x20) != '\0' && (char)(cVar1 + -1) == '\0') {
        *(undefined1 *)(puVar6 + 0x20) = 0;
        CsrBtCmDataBufferEmptyCfmSend(*puVar6,puVar6[0x73]);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
