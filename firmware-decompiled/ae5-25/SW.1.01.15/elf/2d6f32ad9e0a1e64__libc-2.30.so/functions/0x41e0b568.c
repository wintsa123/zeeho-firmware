// 功能：功能未能确认。
// 名称：iswctype_l
// 地址：0x41e0b568
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iswctype_l(wint_t __wc,wctype_t __desc,__locale_t __locale)

{
  int iVar1;
  uint uVar2;

  if (((__desc == 0) || (uVar2 = __wc >> (*(uint *)__desc & 0xff), *(uint *)(__desc + 4) <= uVar2))
     || (iVar1 = *(int *)(__desc + (uVar2 + 5) * 4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(__desc + (__wc >> (*(uint *)(__desc + 8) & 0xff) & *(uint *)(__desc + 0xc)) * 4 +
                  iVar1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(__desc + (*(uint *)(__desc + 0x10) & __wc >> 5) * 4 + iVar1) >> (__wc & 0x1f)
            & 1;
  }
  return uVar2;
}
