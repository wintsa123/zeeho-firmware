// 功能：实现 CsrBtCmLeReportIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeReportIndHandler
// 地址：0x1b8b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeReportIndHandler(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint __n;

  iVar2 = __stack_chk_guard;
  if (*(short *)(param_1 + 0x7c8) == -1) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x20);
  __n = (uint)bVar1;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x40);
  *puVar3 = 0x873d;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(param_2 + 5);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  uVar5 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(puVar3 + 10) = uVar4;
  *(undefined4 *)(puVar3 + 0xc) = uVar5;
  *(byte *)(puVar3 + 0xe) = bVar1;
  *(undefined1 *)(puVar3 + 0x1e) = *(undefined1 *)(param_2 + 0x28);
  memcpy((void *)((int)puVar3 + 0x1d),*(void **)(param_2 + 0x24),__n);
  memset((void *)((int)puVar3 + __n + 0x1d),0,0x1f - __n);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x7c8),0x104,puVar3);
  return;
}
