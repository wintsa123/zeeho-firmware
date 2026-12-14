// 功能：实现 towupper_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：towupper_l
// 地址：0x41e0b4d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t towupper_l(wint_t __wc,__locale_t __locale)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = *(uint **)(__locale->__locales[0] + *(int *)(__locale->__locales[0] + 0x6c) * 4 + 0x24);
  uVar2 = __wc >> (*puVar1 & 0xff);
  if ((puVar1[1] <= uVar2) || (puVar1[uVar2 + 5] == 0)) {
    return __wc;
  }
  iVar3 = *(int *)((int)puVar1 + puVar1[uVar2 + 5] + (__wc >> (puVar1[2] & 0xff) & puVar1[3]) * 4);
  if (iVar3 != 0) {
    __wc = __wc + *(int *)((int)puVar1 + iVar3 + (puVar1[4] & __wc) * 4);
  }
  return __wc;
}
