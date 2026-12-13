// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtGattAdvertiseReq_struct
// 地址：0x2d9e0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAdvertiseReq_struct
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined1 param_4,
               undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined1 *)(puVar3 + 4) = param_2;
  *(undefined4 *)(puVar3 + 6) = param_3;
  *(undefined1 *)(puVar3 + 8) = param_4;
  *(undefined4 *)(puVar3 + 10) = param_5;
  *(undefined1 *)(puVar3 + 0xc) = param_6;
  *(undefined4 *)(puVar3 + 0xe) = param_7;
  *puVar3 = 0xc;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
