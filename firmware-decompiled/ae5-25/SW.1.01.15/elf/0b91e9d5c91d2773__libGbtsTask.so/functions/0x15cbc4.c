// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xca 处的操作。
// 名称：ObexUtilCliSetRfcommChannel
// 地址：0x15cbc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCliSetRfcommChannel(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((param_1 == 0) || (1 < *(byte *)(param_1 + 0xe))) {
    uVar2 = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0xca) = param_2;
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
