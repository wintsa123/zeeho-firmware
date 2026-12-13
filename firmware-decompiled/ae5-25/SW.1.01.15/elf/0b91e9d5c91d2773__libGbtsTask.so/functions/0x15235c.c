// 功能：功能未能确认；可见对 ObexUtilSetPathRequestEx 的调用。
// 名称：CsrBtPacSetRootFolderReqHandler
// 地址：0x15235c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSetRootFolderReqHandler(int param_1)

{
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  int local_1c;

  *(undefined2 *)(param_1 + 0x12) = 6;
  *(undefined2 *)(param_1 + 0x18) = 0;
  local_1c = __stack_chk_guard;
  local_1f = 0;
  local_1e = 0;
  local_20 = 0xc;
  ObexUtilSetPathRequestEx(*(undefined4 *)(param_1 + 4),2,&local_20,0,0,0,0,&DAT_001517c5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
