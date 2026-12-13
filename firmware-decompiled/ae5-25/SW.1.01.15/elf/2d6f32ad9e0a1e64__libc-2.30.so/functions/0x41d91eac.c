// 功能：功能未能确认。
// 名称：nl_langinfo_l
// 地址：0x41d91eac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * nl_langinfo_l(nl_item __item,__locale_t __l)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = __item >> 0x10;
  bVar3 = 5 < uVar2;
  if (uVar2 != 6) {
    bVar3 = 0xcffff < (uint)__item;
  }
  if (bVar3) {
    return "";
  }
  uVar1 = __item & 0xffff;
  if (uVar1 == 0xffff) {
    return __l->__names[uVar2];
  }
  if (uVar1 < *(uint *)(__l->__locales[uVar2] + 0x20)) {
    return *(char **)(__l->__locales[uVar2] + uVar1 * 4 + 0x24);
  }
  return "";
}
