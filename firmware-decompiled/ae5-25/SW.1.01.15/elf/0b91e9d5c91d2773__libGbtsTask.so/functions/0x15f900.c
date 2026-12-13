// 功能：功能未能确认；可见对 CsrBtCmL2caDataAbortReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_0015f900
// 地址：0x15f900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015f900(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xcf) != '\x02') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 7;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
    FUN_0015f858(param_1,0xff,0x20);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0xe) = 0x8c;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  CsrBtCmL2caDataAbortReq_struct(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
