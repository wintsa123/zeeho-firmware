// 功能：功能未能确认；可见对 __assert_fail、nl_object_match_filter 的调用。
// 名称：nl_cache_nitems_filter
// 地址：0x18020
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_nitems_filter(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1[8] == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache.c",0x55,"nl_cache_nitems_filter");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache.c",0x55,"nl_cache_nitems_filter");
  }
  piVar2 = (int *)*param_1;
  if (param_1 == piVar2) {
    return 0;
  }
  iVar3 = 0;
  do {
    if ((param_2 == 0) || (iVar1 = nl_object_match_filter(piVar2 + -3,param_2), iVar1 != 0)) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)*piVar2;
  } while (param_1 != piVar2);
  return iVar3;
}
