// 功能：功能未能确认；可见对 nl_cache_alloc、nl_cache_refill 的调用。
// 名称：nl_cache_alloc_and_fill
// 地址：0x18a38
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_alloc_and_fill(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = nl_cache_alloc();
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else if ((param_2 == 0) || (iVar2 = nl_cache_refill(param_2,iVar1), -1 < iVar2)) {
    iVar2 = 0;
    *param_3 = iVar1;
  }
  else {
    nl_cache_free(iVar1);
  }
  return iVar2;
}
