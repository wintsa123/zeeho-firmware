// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy 的调用。
// 名称：FUN_00264d38
// 地址：0x264d38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264d38(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar2[2] = *(undefined2 *)(param_1 + 4);
  tbdaddr_copy(puVar2 + 4,param_1 + 8);
  *puVar2 = 0xc53;
  *(undefined1 *)(puVar2 + 1) = 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
