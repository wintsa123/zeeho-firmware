// 功能：实现 rtnl_ematch_free：清理、释放相关资源或注销对象；调用 __errno_location、fprintf、rtnl_ematch_unlink、free，使用字符串 "DBG<2>%20s:%-4u %s: freed ematch %p "，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_free
// 地址：0x2aa68
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_free(void *param_1)

{
  int *piVar1;
  int iVar2;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: freed ematch %p\n","lib/route/cls/ematch.c",0xa3,
            "rtnl_ematch_free",param_1);
    *piVar1 = iVar2;
  }
  rtnl_ematch_unlink(param_1);
  free(*(void **)((int)param_1 + 0x20));
  free(param_1);
  return;
}
