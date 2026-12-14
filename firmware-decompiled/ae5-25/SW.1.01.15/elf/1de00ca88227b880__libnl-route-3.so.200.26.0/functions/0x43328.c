// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、fprintf、nla_put、nla_nest_start、nla_nest_end，使用字符串 "DBG<2>%20s:%-4u %s: Nexthop encap type not im…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043328
// 地址：0x43328
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00043328(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 local_1a [3];

  puVar4 = (undefined2 *)*param_2;
  if ((puVar4 == (undefined2 *)0x0) || (*(int *)(puVar4 + 2) == 0)) {
    if (nl_debug < 2) {
      iVar1 = -7;
    }
    else {
      piVar3 = __errno_location();
      iVar1 = -7;
      iVar2 = *piVar3;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Nexthop encap type not implemented\n",
              "lib/route/nexthop_encap.c",0x2f,"nh_encap_build_msg");
      *piVar3 = iVar2;
    }
  }
  else {
    local_1a[0] = *puVar4;
    iVar1 = nla_put(param_1,0x15,2,local_1a);
    if ((iVar1 < 0) || (iVar2 = nla_nest_start(param_1,0x16), iVar2 == 0)) {
      iVar1 = -9;
    }
    else {
      iVar1 = (**(code **)(*param_2 + 4))(param_1,param_2[1]);
      if (iVar1 == 0) {
        nla_nest_end(param_1,iVar2);
        return 0;
      }
    }
  }
  return iVar1;
}
