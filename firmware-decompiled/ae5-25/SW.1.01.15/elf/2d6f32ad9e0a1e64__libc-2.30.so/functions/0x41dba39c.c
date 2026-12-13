// 功能：功能未能确认；可见对 __wuflow 的调用。
// 名称：fgetwc_unlocked
// 地址：0x41dba39c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t fgetwc_unlocked(__FILE *__stream)

{
  wint_t wVar1;
  wint_t *pwVar2;
  undefined4 *puVar3;

  puVar3 = __stream->__pad2;
  if ((puVar3 == (undefined4 *)0x0) || (pwVar2 = (wint_t *)*puVar3, (wint_t *)puVar3[1] <= pwVar2))
  {
    wVar1 = __wuflow();
    return wVar1;
  }
  wVar1 = *pwVar2;
  *puVar3 = pwVar2 + 1;
  return wVar1;
}
