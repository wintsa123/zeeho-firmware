// 功能：实现 rtnl_ematch_unlink：处理相关业务逻辑；调用 __errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: unlinked ematch %p from a…"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_unlink
// 地址：0x2a9b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_unlink(void *param_1)

{
  int *piVar1;
  int iVar2;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: unlinked ematch %p from any lists\n",
            "lib/route/cls/ematch.c",0x97,"rtnl_ematch_unlink",param_1);
    *piVar1 = iVar2;
  }
  if ((*(int *)((int)param_1 + 0xc) != (int)param_1 + 0xc) && (0 < nl_debug)) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<1>%20s:%-4u %s: warning: ematch %p with childs was unlinked\n",
            "lib/route/cls/ematch.c",0x9a,"rtnl_ematch_unlink",param_1);
    *piVar1 = iVar2;
  }
  iVar2 = *(int *)((int)param_1 + 0x14);
  piVar1 = *(int **)((int)param_1 + 0x18);
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *(int *)((int)param_1 + 0x14) = (int)param_1 + 0x14;
  *(int *)((int)param_1 + 0x18) = (int)param_1 + 0x14;
  return;
}
