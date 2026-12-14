// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 rtnl_route_get_nnexthops、rtnl_route_nexthop_n、rtnl_route_nh_get_gateway、rtnl_route_nh_clone、rtnl_route_add_nexthop，使用字符串 "DBG<2>%20s:%-4u %s: Route obj %p updated. Add…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049a3c
// 地址：0x49a3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00049a3c(void *param_1,void *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_54 [56];

  iVar8 = *(int *)((int)param_2 + 0x14);
  if ((((*(char *)((int)param_2 + 0x28) == '\n') && (*(int *)((int)param_2 + 0x40) != 0xff)) &&
      (iVar2 = rtnl_route_get_nnexthops(param_2), iVar2 == 1)) &&
     ((iVar2 = rtnl_route_nexthop_n(param_2,0), iVar2 != 0 &&
      (iVar3 = rtnl_route_nh_get_gateway(), iVar3 != 0)))) {
    if (iVar8 == 0x18) {
      pvVar6 = (void *)rtnl_route_nh_clone(iVar2);
      if (pvVar6 == (void *)0x0) {
        return 0xfffffffb;
      }
      rtnl_route_add_nexthop(param_1,pvVar6);
      if (nl_debug < 2) {
        return 0;
      }
      piVar7 = __errno_location();
      pFVar1 = stderr;
      iVar8 = *piVar7;
      pcVar5 = (char *)nl_addr2str(*(undefined4 *)((int)pvVar6 + 8),auStack_54,0x33);
      fprintf(pFVar1,"DBG<2>%20s:%-4u %s: Route obj %p updated. Added nexthop %p via %s\n",
              "lib/route/route_obj.c",0x20c,"route_update",param_1,pvVar6,pcVar5);
      *piVar7 = iVar8;
      return 0;
    }
    if (iVar8 == 0x19) {
      iVar8 = rtnl_route_get_nnexthops(param_1);
      if (1 < iVar8) {
        piVar7 = *(int **)((int)param_1 + 0x9c);
        while( true ) {
          if ((int *)((int)param_1 + 0x9c) == piVar7) {
            return 0;
          }
          pvVar6 = piVar7 + -4;
          iVar8 = rtnl_route_nh_compare(pvVar6,iVar2,0xffffffff,0);
          if (iVar8 == 0) break;
          piVar7 = (int *)*piVar7;
        }
        rtnl_route_remove_nexthop(param_1,pvVar6);
        if (1 < nl_debug) {
          piVar4 = __errno_location();
          pFVar1 = stderr;
          iVar8 = *piVar4;
          pcVar5 = (char *)nl_addr2str(piVar7[-2],auStack_54,0x33);
          fprintf(pFVar1,"DBG<2>%20s:%-4u %s: Route obj %p updated. Removed nexthop %p via %s\n",
                  "lib/route/route_obj.c",0x227,"route_update",param_1,pvVar6,pcVar5);
          *piVar4 = iVar8;
        }
        rtnl_route_nh_free(pvVar6);
        return 0;
      }
    }
    else if (1 < nl_debug) {
      piVar7 = __errno_location();
      iVar8 = *piVar7;
      fprintf(stderr,
              "DBG<2>%20s:%-4u %s: Unknown action associated to object %p during route update\n",
              "lib/route/route_obj.c",0x234,"route_update",param_2);
      *piVar7 = iVar8;
      return 0xfffffff6;
    }
  }
  return 0xfffffff6;
}
