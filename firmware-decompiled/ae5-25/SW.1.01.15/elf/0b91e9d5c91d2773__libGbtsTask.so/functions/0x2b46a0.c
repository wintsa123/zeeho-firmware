// 功能：实现 CsrUtf16StringDuplicate：处理相关业务逻辑；调用 CsrUtf16StrLen、CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理。
// 名称：CsrUtf16StringDuplicate
// 地址：0x2b46a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16StringDuplicate(void *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t __n;

  iVar1 = __stack_chk_guard;
  if (param_1 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    iVar2 = CsrUtf16StrLen();
    __n = (iVar2 + 1) * 2;
    pvVar3 = (void *)CsrPmemAlloc(__n);
    pvVar3 = memcpy(pvVar3,param_1,__n);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}
