// 功能：功能未能确认；可见对 CsrBtCmPortnegRes_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtHfActivatedStateCmPortnegIndHandler
// 地址：0x17a178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017a19c) */

void CsrBtHfActivatedStateCmPortnegIndHandler(int param_1)

{
  int iVar1;
  undefined1 auStack_20 [12];
  int iStack_14;

  iVar1 = *(int *)(param_1 + 0x10);
  iStack_14 = __stack_chk_guard;
  if (*(char *)(iVar1 + 0x12) == '\0') {
    CsrBtCmPortnegRes_struct(*(undefined4 *)(iVar1 + 4),iVar1 + 8);
    CsrBtCmPutMessageDownstream();
  }
  else {
    CsrBtPortParDefault(auStack_20);
    CsrBtCmPortnegRes_struct(*(undefined4 *)(iVar1 + 4),auStack_20);
    CsrBtCmPutMessageDownstream();
  }
  if (iStack_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
