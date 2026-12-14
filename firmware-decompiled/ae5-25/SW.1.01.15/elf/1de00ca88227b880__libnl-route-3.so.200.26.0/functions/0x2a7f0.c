// 功能：实现 rtnl_ematch_register：初始化、分配或创建对象并建立所需关联；调用 rtnl_ematch_lookup_ops、__errno_location、fprintf，使用字符串 "DBG<1>%20s:%-4u %s: ematch module "%s" regist…"，并访问全局量 DAT_00070d94，根据条件分支处理。
// 名称：rtnl_ematch_register
// 地址：0x2a7f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_register(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = rtnl_ematch_lookup_ops(*param_1);
  if (iVar1 == 0) {
    if (0 < nl_debug) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      fprintf(stderr,"DBG<1>%20s:%-4u %s: ematch module \"%s\" registered\n",
              "lib/route/cls/ematch.c",0x33,"rtnl_ematch_register",(char *)param_1[1]);
      *piVar2 = iVar1;
    }
    uVar3 = 0;
    *DAT_00070d94 = param_1 + 8;
    param_1[9] = DAT_00070d94;
    DAT_00070d94 = param_1 + 8;
    param_1[8] = &DAT_00070d90;
  }
  else {
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}
