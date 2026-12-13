// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 9 处的操作。
// 名称：CsrBtAvrcpDataInsertAvcVendorHeader
// 地址：0x16c69c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataInsertAvcVendorHeader
               (int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)(param_1 + 9) = param_2;
  *(char *)(param_1 + 0xc) = (char)param_4;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 10) = param_3;
  *(char *)(param_1 + 0xb) = (char)((uint)param_4 >> 8);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 8) = 0x58;
  *(undefined1 *)(param_1 + 7) = 0x19;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
