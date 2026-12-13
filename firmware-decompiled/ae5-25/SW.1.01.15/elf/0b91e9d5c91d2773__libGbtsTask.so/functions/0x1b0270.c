// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmWriteAuthPayloadTimeoutReq_struct
// 地址：0x1b0270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 *
CsrBtCmWriteAuthPayloadTimeoutReq_struct
          (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[1] = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x4a;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 6) = param_4;
  *(undefined4 *)(puVar3 + 8) = param_5;
  puVar3[10] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar3;
}
