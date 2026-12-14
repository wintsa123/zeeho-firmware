// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
// 名称：FUN_00156bf8
// 地址：0x156bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00156bf8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *param_1;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  *puVar3 = 0x8002;
  CsrSchedMessagePut(uVar1,0x107,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
