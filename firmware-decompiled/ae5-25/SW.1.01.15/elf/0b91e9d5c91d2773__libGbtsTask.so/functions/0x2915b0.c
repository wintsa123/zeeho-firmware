// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// 名称：CsrMemDup
// 地址：0x2915b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMemDup(void *param_1,size_t param_2)

{
  int iVar1;
  void *pvVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc(param_2);
    pvVar2 = memcpy(pvVar2,param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
