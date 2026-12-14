// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 DAT_0047f2ac、DAT_0047f2e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc0b0
// 地址：0x1bc0b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bc0b0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;

  iVar5 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 0xd);
  if ((((bVar1 & 0x60) != 0) || (DAT_0047f2ac == 0x1115)) || (DAT_0047f2e2 != 0x1115)) {
    return;
  }
  puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar6 = __stack_chk_guard;
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  uVar3 = *(undefined2 *)(param_1 + 0x16);
  uVar4 = *(undefined2 *)(param_1 + 0x12);
  *puVar7 = 0x80b;
  puVar7[5] = uVar4;
  *(char *)(puVar7 + 4) = (char)((ushort)uVar2 >> 8);
  *(uint *)(puVar7 + 2) = (uint)CONCAT12((char)uVar2,uVar3);
  *(byte *)(puVar7 + 6) = bVar1 & 0x60;
  if (iVar5 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
