// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、CsrCmnListSearch、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a7740
// 地址：0x1a7740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a7740(int param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined1 param_8,
                 undefined1 param_9,undefined2 param_10,undefined2 param_11,undefined1 param_12,
                 undefined2 param_13,undefined2 param_14)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar4 = memset(__s,0,0x30);
  *(undefined1 *)(puVar4 + 6) = param_3;
  puVar4[7] = param_4;
  *puVar4 = 0x871e;
  *(undefined4 *)(puVar4 + 2) = param_5;
  *(undefined4 *)(puVar4 + 4) = param_6;
  *(undefined1 *)((int)puVar4 + 0x11) = param_8;
  puVar4[10] = param_10;
  *(undefined1 *)(puVar4 + 8) = param_7;
  *(undefined1 *)(puVar4 + 9) = param_9;
  puVar4[0xb] = param_11;
  puVar4[0x15] = param_13;
  puVar4[0x16] = param_14;
  *(undefined1 *)(puVar4 + 0xc) = param_12;
  iVar5 = CsrCmnListSearch(param_1 + 0x5d8,CsrBtCmRfcFindRfcConnElementFromScoHandle,puVar4 + 7);
  if (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0xc);
    uVar1 = *(undefined2 *)(iVar5 + 0xba);
    uVar6 = *(undefined4 *)(iVar5 + 0xb4);
    uVar2 = *(undefined2 *)(iVar5 + 0xb8);
    *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(iVar5 + 0xb0);
    *(undefined4 *)(puVar4 + 0x10) = uVar6;
    puVar4[0x12] = uVar2;
    puVar4[0x14] = uVar1;
    *(undefined1 *)(puVar4 + 0x13) = *(undefined1 *)(iVar5 + 0xbc);
    puVar4[0xd] = *(undefined2 *)(iVar5 + 0xbe);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar4);
  return;
}
