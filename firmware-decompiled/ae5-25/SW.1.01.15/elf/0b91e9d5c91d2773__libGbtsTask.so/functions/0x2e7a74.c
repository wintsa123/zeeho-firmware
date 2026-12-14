// 功能：实现 CsrBtHoghChangeConnState：处理相关业务逻辑；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghChangeConnState
// 地址：0x2e7a74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002e9180) */
/* WARNING: Removing unreachable block (ram,0x002e7aa6) */

void CsrBtHoghChangeConnState(int param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  *(undefined1 *)(param_1 + 0x26) = param_2;
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_1 + 0xc);
  uVar2 = **(undefined2 **)(param_1 + 0xa4);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar5 + 1) = uVar1;
  *(undefined1 *)((int)puVar5 + 3) = param_2;
  iVar4 = __stack_chk_guard;
  puVar5[2] = param_3;
  *puVar5 = 0x8002;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,0x139,puVar5);
  return;
}
