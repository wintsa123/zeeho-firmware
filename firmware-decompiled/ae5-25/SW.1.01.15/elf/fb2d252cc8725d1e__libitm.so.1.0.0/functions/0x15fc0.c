// 功能：功能未能确认；可见对 abort 的调用。
// 名称：_ITM_getTMCloneSafe
// 地址：0x15fc0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_getTMCloneSafe(void)

{
  int iVar1;

  iVar1 = FUN_00015f24();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
