// 功能：实现 rtnl_ematch_tree_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、__errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: allocated new ematch tree…"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_tree_alloc
// 地址：0x2aca4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 * rtnl_ematch_tree_alloc(uint param_1)

{
  undefined2 *param5;
  int *piVar1;
  int iVar2;

  param5 = calloc(1,0xc);
  if (param5 != (undefined2 *)0x0) {
    *param5 = (short)param_1;
    *(undefined2 **)(param5 + 2) = param5 + 2;
    *(undefined2 **)(param5 + 4) = param5 + 2;
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: allocated new ematch tree %p, progid=%u\n",
              "lib/route/cls/ematch.c",0x102,"rtnl_ematch_tree_alloc",param5,param_1);
      *piVar1 = iVar2;
    }
  }
  return param5;
}
