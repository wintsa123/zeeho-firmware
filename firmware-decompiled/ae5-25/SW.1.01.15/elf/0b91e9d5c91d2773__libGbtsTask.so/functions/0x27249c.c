// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_0027249c
// 地址：0x27249c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0027249c(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc(0x20);
  pvVar2 = memset(pvVar2,0,0x20);
  *param_1 = pvVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2 != (void *)0x0);
  }
  return;
}
