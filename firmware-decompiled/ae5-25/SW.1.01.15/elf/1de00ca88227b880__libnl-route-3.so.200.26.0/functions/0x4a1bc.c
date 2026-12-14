// 功能：实现 rtnl_route_build_msg：处理相关业务逻辑；调用 nl_addr_get_prefixlen、rtnl_route_guess_scope、rtnl_route_get_nnexthops、rtnl_route_nexthop_n、nlmsg_append，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtnl_route_build_msg
// 地址：0x4a1bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 rtnl_route_build_msg(int param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;

  local_2c = *(undefined1 *)(param_2 + 0x28);
  local_29 = *(undefined1 *)(param_2 + 0x2b);
  local_27 = *(undefined1 *)(param_2 + 0x2c);
  local_26 = *(undefined1 *)(param_2 + 0x2d);
  local_25 = *(undefined1 *)(param_2 + 0x2e);
  local_28 = (undefined1)*(undefined4 *)(param_2 + 0x40);
  local_24 = *(uint *)(param_2 + 0x34);
  local_2b = 0;
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar5 = 0xfffffff2;
  }
  else {
    uVar1 = nl_addr_get_prefixlen();
    local_2b = CONCAT11(local_2b._1_1_,uVar1);
    if (*(int *)(param_2 + 0x3c) != 0) {
      uVar1 = nl_addr_get_prefixlen(*(int *)(param_2 + 0x3c));
      local_2b = CONCAT11(uVar1,(undefined1)local_2b);
    }
    if ((*(uint *)(param_2 + 0x20) & 0x10) == 0) {
      local_26 = rtnl_route_guess_scope(param_2);
      iVar3 = rtnl_route_get_nnexthops(param_2);
    }
    else {
      iVar3 = rtnl_route_get_nnexthops(param_2);
    }
    if (iVar3 == 1) {
      pbVar8 = (byte *)rtnl_route_nexthop_n(param_2,0);
      local_24 = local_24 | *pbVar8;
    }
    iVar3 = nlmsg_append(param_1,&local_2c,0xc,4);
    if (iVar3 < 0) {
      return 0xfffffff7;
    }
    if (*(char *)(param_2 + 0x28) != '\x1c') {
      local_30 = *(int *)(param_2 + 0x40);
      iVar3 = nla_put(param_1,0xf,4,&local_30);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    iVar3 = nl_addr_get_len(*(undefined4 *)(param_2 + 0x38));
    if (iVar3 != 0) {
      uVar5 = nl_addr_get_len(*(undefined4 *)(param_2 + 0x38));
      uVar7 = nl_addr_get_binary_addr(*(undefined4 *)(param_2 + 0x38));
      iVar3 = nla_put(param_1,1,uVar5,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    uVar9 = *(uint *)(param_2 + 0x20);
    if ((uVar9 & 0x1000) != 0) {
      local_30 = *(int *)(param_2 + 0x48);
      iVar3 = nla_put(param_1,6,4,&local_30);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
      uVar9 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar9 & 0x100) != 0) {
      uVar5 = nl_addr_get_len(*(undefined4 *)(param_2 + 0x3c));
      uVar7 = nl_addr_get_binary_addr(*(undefined4 *)(param_2 + 0x3c));
      iVar3 = nla_put(param_1,2,uVar5,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
      uVar9 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar9 & 0x2000) != 0) {
      uVar5 = nl_addr_get_len(*(undefined4 *)(param_2 + 0x98));
      uVar7 = nl_addr_get_binary_addr(*(undefined4 *)(param_2 + 0x98));
      iVar3 = nla_put(param_1,7,uVar5,uVar7);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
      uVar9 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar9 & 0x200) != 0) {
      local_30 = *(int *)(param_2 + 0x44);
      iVar3 = nla_put(param_1,3,4,&local_30);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
      uVar9 = *(uint *)(param_2 + 0x20);
    }
    if ((uVar9 & 0x40000) != 0) {
      uVar9 = (uint)local_30 >> 8;
      local_30 = CONCAT31((int3)uVar9,*(undefined1 *)(param_2 + 0x30));
      iVar3 = nla_put(param_1,0x1a,1,&local_30);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    if (*(char *)(param_2 + 0x2f) != '\0') {
      iVar3 = nla_nest_start(param_1,8);
      if (iVar3 == 0) {
        return 0xfffffff7;
      }
      iVar11 = 1;
      do {
        iVar4 = rtnl_route_get_metric(param_2,iVar11,&local_34);
        if (iVar4 == 0) {
          local_30 = local_34;
          iVar4 = nla_put(param_1,iVar11,4,&local_30);
          if (iVar4 < 0) {
            return 0xfffffff7;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x12);
      nla_nest_end(param_1,iVar3);
    }
    iVar3 = rtnl_route_get_nnexthops(param_2);
    if (iVar3 == 1) {
      iVar3 = rtnl_route_nexthop_n(param_2,0);
      if (*(int *)(iVar3 + 8) != 0) {
        uVar5 = nl_addr_get_len();
        uVar7 = nl_addr_get_binary_addr(*(undefined4 *)(iVar3 + 8));
        iVar11 = nla_put(param_1,5,uVar5,uVar7);
        if (iVar11 < 0) {
          return 0xfffffff7;
        }
      }
      if (((*(int *)(iVar3 + 4) != 0) &&
          (local_30 = *(int *)(iVar3 + 4), iVar11 = nla_put(param_1,4,4,&local_30), iVar11 < 0)) ||
         ((*(int *)(iVar3 + 0x18) != 0 &&
          (local_30 = *(int *)(iVar3 + 0x18), iVar11 = nla_put(param_1,0xb,4,&local_30), iVar11 < 0)
          ))) {
        return 0xfffffff7;
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        uVar5 = nl_addr_get_len();
        uVar7 = nl_addr_get_binary_addr(*(undefined4 *)(iVar3 + 0x1c));
        iVar11 = nla_put(param_1,0x13,uVar5,uVar7);
        if (iVar11 < 0) {
          return 0xfffffff7;
        }
      }
      if ((*(int *)(iVar3 + 0x20) != 0) && (iVar11 = FUN_0004856c(param_1), iVar11 < 0)) {
        return 0xfffffff7;
      }
      if ((*(int *)(iVar3 + 0x24) != 0) && (iVar3 = FUN_00043328(param_1), iVar3 < 0)) {
        return 0xfffffff7;
      }
    }
    else {
      iVar3 = rtnl_route_get_nnexthops();
      if (1 < iVar3) {
        iVar3 = nla_nest_start(param_1,9);
        if (iVar3 == 0) {
          return 0xfffffff7;
        }
        piVar10 = *(int **)(param_2 + 0x9c);
        while ((int *)(param_2 + 0x9c) != piVar10) {
          psVar6 = (short *)nlmsg_reserve(param_1,8,4);
          if (psVar6 == (short *)0x0) {
            return 0xfffffff7;
          }
          *(undefined1 *)(psVar6 + 1) = *(undefined1 *)(piVar10 + -4);
          *(undefined1 *)((int)psVar6 + 3) = *(undefined1 *)((int)piVar10 + -0xe);
          iVar11 = piVar10[-2];
          *(int *)(psVar6 + 2) = piVar10[-3];
          if (iVar11 != 0) {
            uVar5 = nl_addr_get_len();
            uVar7 = nl_addr_get_binary_addr(piVar10[-2]);
            iVar11 = nla_put(param_1,5,uVar5,uVar7);
            if (iVar11 < 0) {
              return 0xfffffff7;
            }
          }
          if (piVar10[3] != 0) {
            uVar5 = nl_addr_get_len();
            uVar7 = nl_addr_get_binary_addr(piVar10[3]);
            iVar11 = nla_put(param_1,0x13,uVar5,uVar7);
            if (iVar11 < 0) {
              return 0xfffffff7;
            }
          }
          if ((piVar10[4] != 0) && (iVar11 = FUN_0004856c(param_1), iVar11 < 0)) {
            return 0xfffffff7;
          }
          if ((piVar10[2] != 0) &&
             (local_30 = piVar10[2], iVar11 = nla_put(param_1,0xb,4,&local_30), iVar11 < 0)) {
            return 0xfffffff7;
          }
          if ((piVar10[5] != 0) && (iVar11 = FUN_00043328(param_1), iVar11 < 0)) {
            return 0xfffffff7;
          }
          sVar2 = nlmsg_tail(*(undefined4 *)(param_1 + 0x2c));
          piVar10 = (int *)*piVar10;
          *psVar6 = sVar2 - (short)psVar6;
        }
        nla_nest_end(param_1,iVar3);
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
