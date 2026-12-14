// 功能：按设备与地址删除 IPv6 地址：查找 inet6_ifaddr，处理临时地址与组播配置后调用 ipv6_del_addr 并触发地址校验。
// 名称：inet6_addr_del
// 地址：0xc06a05f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_addr_del(int param_1,undefined4 param_2,int param_3,uint *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint auStack_30 [3];

  if (param_5 < 0x81) {
    iVar2 = __dev_get_by_index();
    if (iVar2 == 0) {
      uVar3 = 0xffffffed;
    }
    else {
      iVar7 = *(int *)(iVar2 + 0x1c4);
      if (iVar7 == 0) {
        uVar3 = 0xfffffffa;
      }
      else {
        *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
        for (piVar4 = *(int **)(iVar7 + 4); (int *)(iVar7 + 4) != piVar4; piVar4 = (int *)*piVar4) {
          puVar6 = (uint *)(piVar4 + -0x1d);
          if ((piVar4[-0x19] == param_5) &&
             (uVar8 = param_4[1] ^ piVar4[-0x1c] | *puVar6 ^ *param_4 | piVar4[-0x1b] ^ param_4[2] |
                      param_4[3] ^ piVar4[-0x1a], uVar8 == 0)) {
            piVar5 = piVar4 + -0x16;
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = *piVar5 + 1;
            __local_bh_enable_ip(0xc06a0674,0x200);
            if (((uint)(param_3 != 0) & ~piVar4[-0x14]) != 0) {
              auStack_30[1] = 0xffff8ad0;
              auStack_30[0] = uVar8;
              manage_tempaddrs(iVar7,puVar6,0,0);
            }
            ipv6_del_addr(puVar6);
            addrconf_verify_rtnl();
            if ((char)*param_4 == -1) {
              ipv6_mc_config(*(undefined4 *)(param_1 + 0x450),0,param_4,
                             *(undefined4 *)(iVar2 + 0xc0));
              return 0;
            }
            return 0;
          }
        }
        __local_bh_enable_ip(0xc06a06d2,0x200);
        uVar3 = 0xffffff9d;
      }
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
