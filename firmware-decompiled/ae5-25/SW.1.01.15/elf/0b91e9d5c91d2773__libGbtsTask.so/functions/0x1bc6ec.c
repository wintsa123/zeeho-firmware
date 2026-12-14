// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 DAT_0047f2e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc6ec
// 地址：0x1bc6ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001bc6ec(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *puVar4 = 0x112;
  iVar3 = __stack_chk_guard;
  uVar1 = *param_2;
  *(undefined4 *)(puVar4 + 2) = param_1;
  puVar4[1] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DAT_0047f2e4,0x111,puVar4);
  return;
}
