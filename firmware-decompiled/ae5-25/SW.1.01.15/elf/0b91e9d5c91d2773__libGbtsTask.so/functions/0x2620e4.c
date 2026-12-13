// 功能：功能未能确认；可见对 CsrPmemAlloc、send_to_hci 的调用。
// 名称：LYM_ULP_Set_Data_length
// 地址：0x2620e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Set_Data_length(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)(puVar3 + 1) = 0x10;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_1;
  *puVar3 = 0x2022;
  puVar3[3] = 0xfb;
  puVar3[4] = 0x148;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
