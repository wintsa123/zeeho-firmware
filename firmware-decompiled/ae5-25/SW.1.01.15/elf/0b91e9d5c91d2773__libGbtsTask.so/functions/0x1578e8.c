// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001578e8
// 地址：0x1578e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001578e8(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 local_34;
  undefined2 local_32;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 10);
  local_34 = (undefined1)param_3;
  local_32 = (undefined2)((uint)param_3 >> 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar3[6] = param_4;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined1 *)(puVar3 + 4) = local_34;
  puVar3[5] = local_32;
  puVar3[7] = param_5;
  *puVar3 = 0x8007;
  CsrSchedMessagePut(uVar1,0x106,puVar3);
  *(undefined1 *)(param_1 + 0xf) = 1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_7);
  return;
}
