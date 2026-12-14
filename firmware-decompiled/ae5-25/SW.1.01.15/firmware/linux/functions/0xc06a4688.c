// 功能：按 fib6_config 删除 IPv6 路由：找对应 FIB 表与节点，检查条件后调用 __ip6_del_rt。
// 名称：ip6_route_del
// 地址：0xc06a4688
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_route_del(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 auStack_18 [2];

  iVar2 = fib6_get_table(param_1[0x1e],*param_1);
  if (iVar2 != 0) {
    *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
    auStack_18[0] = param_1[3];
    iVar2 = fib6_locate(iVar2 + 0xc,param_1 + 8,param_1[2],param_1 + 0xc);
    if (iVar2 != 0) {
      for (iVar2 = *(int *)(iVar2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x50)) {
        if ((((-1 < *(int *)(iVar2 + 0x90) << 7) || ((int)(param_1[5] << 7) < 0)) &&
            ((param_1[4] == 0 ||
             ((*(int *)(iVar2 + 0xc) != 0 && (param_1[4] == *(int *)(*(int *)(iVar2 + 0xc) + 0xc0)))
             )))) && (((-1 < (int)(param_1[5] << 0x1e) ||
                       (((param_1[0x14] == *(int *)(iVar2 + 0x5c) &&
                         *(int *)(iVar2 + 0x60) == param_1[0x15]) &&
                        param_1[0x16] == *(int *)(iVar2 + 100)) &&
                        param_1[0x17] == *(int *)(iVar2 + 0x68))) &&
                      (((param_1[1] == 0 || (param_1[1] == *(int *)(iVar2 + 0xd0))) &&
                       ((param_1[6] == 0 || (param_1[6] == (uint)*(byte *)(iVar2 + 0xda))))))))) {
          piVar4 = (int *)(iVar2 + 0x40);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          __local_bh_enable_ip(0xc06a472e,0x200);
          uVar3 = __ip6_del_rt(iVar2,param_1 + 0x1d);
          return uVar3;
        }
      }
    }
    __local_bh_enable_ip(0xc06a4760,0x200);
  }
  return 0xfffffffd;
}
