// 功能：功能未能确认；可见对 __chunk_malloc、set_page_attr 的调用。
// 名称：sp_chunk_malloc_cache
// 地址：0xc04165f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_chunk_malloc_cache(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __chunk_malloc();
  if (iVar1 == 0) {
LAB_c041661a:
    iVar1 = 0;
  }
  else if (param_3 != 0) {
    uVar3 = 0;
    do {
      iVar2 = iVar1 + uVar3;
      uVar3 = uVar3 + 0x1000;
      iVar2 = set_page_attr(iVar2,0x653);
      if (iVar2 != 0) goto LAB_c041661a;
    } while (uVar3 < param_3);
  }
  return iVar1;
}
