// 功能：实现 host_xprealloc：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：host_xprealloc
// 地址：0x282560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void host_xprealloc(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *__dest;

  iVar1 = __stack_chk_guard;
  __dest = param_1;
  if (((param_2 != param_3 || param_1 == (void *)0x0) &&
      (__dest = (void *)CsrPmemAlloc(param_3), __dest != (void *)0x0)) && (param_1 != (void *)0x0))
  {
    if (param_3 <= param_2) {
      param_2 = param_3;
    }
    memcpy(__dest,param_1,param_2);
    CsrPmemFree(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__dest);
  }
  return;
}
