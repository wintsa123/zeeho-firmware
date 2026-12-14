// 功能：实现 rtnl_rule_alloc_cache：初始化、分配或创建对象并建立所需关联；调用 nl_cache_alloc、nl_cache_refill、free，操作全局量 DAT_00072a90，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_rule_alloc_cache
// 地址：0x4b45c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_rule_alloc_cache(int param_1,undefined4 param_2,undefined4 *param_3)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)nl_cache_alloc(&DAT_00072a90);
  if (__ptr == (void *)0x0) {
    iVar1 = -5;
  }
  else {
    *(undefined4 *)((int)__ptr + 0xc) = param_2;
    if ((param_1 == 0) || (iVar1 = nl_cache_refill(param_1,__ptr), -1 < iVar1)) {
      iVar1 = 0;
      *param_3 = __ptr;
    }
    else {
      free(__ptr);
    }
  }
  return iVar1;
}
