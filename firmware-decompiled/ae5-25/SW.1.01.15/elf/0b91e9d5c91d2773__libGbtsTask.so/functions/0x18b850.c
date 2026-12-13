// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtScResetOobInstData
// 地址：0x18b850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScResetOobInstData(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 0x174) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x175) = 0;
  *(undefined1 *)(param_1 + 0x176) = 0;
  *(undefined1 *)(param_1 + 0x177) = 0;
  *(undefined1 *)(param_1 + 0x178) = 0;
  *(undefined1 *)(param_1 + 0x179) = 0;
  *(undefined1 *)(param_1 + 0x17a) = 0;
  *(undefined1 *)(param_1 + 0x17b) = 0;
  *(undefined1 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(param_1 + 0x17d) = 0;
  *(undefined1 *)(param_1 + 0x17e) = 0;
  *(undefined1 *)(param_1 + 0x17f) = 0;
  *(undefined1 *)(param_1 + 0x194) = 0;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x184));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x188));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18c));
  CsrPmemFree(*(undefined4 *)(param_1 + 400));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
