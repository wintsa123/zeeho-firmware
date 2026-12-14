// 功能：实现 towctrans_l：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：towctrans_l
// 地址：0x41e0b5f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t towctrans_l(wint_t __wc,wctrans_t __desc,__locale_t __locale)

{
  uint uVar1;
  int iVar2;

  if (((__desc == (wctrans_t)0x0) || (uVar1 = __wc >> (*__desc & 0xffU), (uint)__desc[1] <= uVar1))
     || (__desc[uVar1 + 5] == 0)) {
    return __wc;
  }
  iVar2 = *(int *)((int)__desc + __desc[uVar1 + 5] + (__wc >> (__desc[2] & 0xffU) & __desc[3]) * 4);
  if (iVar2 != 0) {
    __wc = __wc + *(int *)((int)__desc + iVar2 + (__desc[4] & __wc) * 4);
  }
  return __wc;
}
