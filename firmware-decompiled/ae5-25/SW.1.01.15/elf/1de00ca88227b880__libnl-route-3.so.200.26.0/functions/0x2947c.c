// 功能：实现 rtnl_class_alloc_cache：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_cache_alloc、nl_cache_refill、nl_cache_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT_00070b60，根据条件分支处理。
// 名称：rtnl_class_alloc_cache
// 地址：0x2947c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_class_alloc_cache(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/class.c",0x140,
            "rtnl_class_alloc_cache","ifindex must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/class.c",0x140,"rtnl_class_alloc_cache");
  }
  iVar1 = nl_cache_alloc(&DAT_00070b60);
  if (iVar1 == 0) {
    iVar2 = -5;
  }
  else {
    *(int *)(iVar1 + 0xc) = param_2;
    if ((param_1 == 0) || (iVar2 = nl_cache_refill(param_1,iVar1), -1 < iVar2)) {
      iVar2 = 0;
      *param_3 = iVar1;
    }
    else {
      nl_cache_free(iVar1);
    }
  }
  return iVar2;
}
