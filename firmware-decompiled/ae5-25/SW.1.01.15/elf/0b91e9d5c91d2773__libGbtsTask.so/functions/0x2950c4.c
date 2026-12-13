// 功能：功能未能确认；可见释放内存的操作。
// 名称：__kfifo_free
// 地址：0x2950c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_free(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(param_1[4]);
  iVar2 = __stack_chk_guard;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
