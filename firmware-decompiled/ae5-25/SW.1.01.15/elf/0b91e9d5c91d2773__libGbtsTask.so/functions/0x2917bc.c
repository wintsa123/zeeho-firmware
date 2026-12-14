// 功能：实现 CsrStrDup：处理相关业务逻辑；调用 strlen、CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理。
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
