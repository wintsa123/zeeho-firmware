// 功能：功能未能确认；可见对 CsrPmemAlloc、send_to_hci 的调用。
// 名称：LYM_ULP_Read_Local_Supported_Features
// 地址：0x262040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_ULP_Read_Local_Supported_Features(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar3 + 1) = 0x10;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x2003;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci();
  return;
}
