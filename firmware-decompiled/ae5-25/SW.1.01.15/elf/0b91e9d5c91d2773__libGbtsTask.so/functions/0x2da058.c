// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtGattEventSendReq_struct
// 地址：0x2da058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattEventSendReq_struct
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  puVar3[6] = param_3;
  puVar3[7] = param_4;
  puVar3[8] = param_5;
  puVar3[9] = param_6;
  *(undefined4 *)(puVar3 + 10) = param_7;
  *puVar3 = 7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
