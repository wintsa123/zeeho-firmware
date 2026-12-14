// 功能：实现 rtnl_ematch_parse_expr：解析输入并执行相应处理流程；调用 __errno_location、fprintf、rtnl_ematch_tree_alloc、FUN_0004cb40、FUN_0004cdf4，使用字符串 "DBG<2>%20s:%-4u %s: Parsing ematch expression…"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_parse_expr
// 地址：0x2b278
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_parse_expr(char *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_24 [2];

  local_24[0] = 0;
  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Parsing ematch expression \"%s\"\n","lib/route/cls/ematch.c"
            ,0x2b9,"rtnl_ematch_parse_expr",param_1);
    *piVar1 = iVar4;
  }
  iVar4 = rtnl_ematch_tree_alloc(2);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0004cb40(local_24);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0004cdf4(param_1,local_24[0]);
    iVar2 = FUN_0004de04(local_24[0],param_2,iVar4 + 4);
    if (iVar2 == 0) {
      FUN_0004d930(local_24[0]);
      *param_3 = iVar4;
      return 0;
    }
    FUN_0004d8a0(uVar3,local_24[0]);
    uVar3 = 0xffffffe2;
  }
  if (local_24[0] != 0) {
    FUN_0004d930();
  }
  rtnl_ematch_tree_free(iVar4);
  return uVar3;
}
