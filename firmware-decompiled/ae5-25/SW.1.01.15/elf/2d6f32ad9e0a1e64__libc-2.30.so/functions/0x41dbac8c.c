// 功能：实现 putwchar_unlocked：处理相关业务逻辑；调用 __woverflow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：putwchar_unlocked
// 地址：0x41dbac8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t putwchar_unlocked(wchar_t __wc)

{
  wint_t wVar1;
  wchar_t *pwVar2;
  int iVar3;

  iVar3 = *(int *)(stdout + 0x5c);
  if ((iVar3 == 0) || (pwVar2 = *(wchar_t **)(iVar3 + 0x10), *(wchar_t **)(iVar3 + 0x14) <= pwVar2))
  {
    wVar1 = __woverflow(stdout,__wc);
    return wVar1;
  }
  *(wchar_t **)(iVar3 + 0x10) = pwVar2 + 1;
  *pwVar2 = __wc;
  return __wc;
}
