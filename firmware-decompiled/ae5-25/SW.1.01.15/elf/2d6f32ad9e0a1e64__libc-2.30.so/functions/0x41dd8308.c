// 功能：功能未能确认；可见对 wcrtomb 的调用。
// 名称：c16rtomb
// 地址：0x41dd8308
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t c16rtomb(char *param_1,wchar_t param_2,mbstate_t *param_3)

{
  size_t sVar1;
  uint uVar2;

  if (param_3 == (mbstate_t *)0x0) {
    param_3 = (mbstate_t *)&DAT_41e62fe0;
  }
  if (param_1 == (char *)0x0) {
    (param_3->__value).__wch = 0;
    param_3->__count = param_3->__count & 0x7fffffff;
    sVar1 = wcrtomb((char *)0x0,L'\0',param_3);
    return sVar1;
  }
  uVar2 = param_3->__count;
  if ((int)uVar2 < 0) {
    param_3->__count = uVar2 & 0x7fffffff;
    if ((uint)(param_2 + L'\xffff2400') < 0x400) {
      param_2 = (param_2 & 0x3ffU | ((param_3->__value).__wch & 0x3ff) << 10) + L'𐀀';
    }
    else {
      param_2 = (param_3->__value).__wch;
    }
    (param_3->__value).__wch = 0;
  }
  else if ((uint)(param_2 + L'\xffff2800') < 0x400) {
    param_3->__count = uVar2 | 0x80000000;
    (param_3->__value).__wch = param_2;
    return 0;
  }
  sVar1 = wcrtomb(param_1,param_2,param_3);
  return sVar1;
}
