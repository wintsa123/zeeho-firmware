// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 DAT_0047f2e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bbaf8
// 地址：0x1bbaf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bbaf8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 0x104;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DAT_0047f2e4,0x111,puVar3);
  return;
}
