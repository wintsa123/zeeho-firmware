// 功能：实现 CsrBtCmPropagateLeAdvertisingEvent：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropagateLeAdvertisingEvent
// 地址：0x1a81c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateLeAdvertisingEvent(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar3 = __stack_chk_guard;
  uVar1 = *param_3;
  puVar5 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)(puVar5 + 1) = uVar1;
  *puVar5 = 0x873f;
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)(param_1 + 0x7d3);
  iVar4 = __stack_chk_guard;
  uVar2 = *(undefined2 *)(param_1 + 0x7d4);
  puVar5[3] = *(undefined2 *)(param_1 + 0x7d6);
  puVar5[2] = uVar2;
  *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_1 + 0x7d8);
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar5);
  return;
}
