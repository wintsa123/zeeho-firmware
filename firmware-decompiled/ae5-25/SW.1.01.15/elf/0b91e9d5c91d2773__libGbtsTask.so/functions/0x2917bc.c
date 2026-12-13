// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// 名称：CsrStrDup
// 地址：0x2917bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrStrDup(char *param_1)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    sVar2 = strlen(param_1);
    pvVar3 = (void *)CsrPmemAlloc(sVar2 + 1);
    pvVar3 = memcpy(pvVar3,param_1,sVar2 + 1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}
