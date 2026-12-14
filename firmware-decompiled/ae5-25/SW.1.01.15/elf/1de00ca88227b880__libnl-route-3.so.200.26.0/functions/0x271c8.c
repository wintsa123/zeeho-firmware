// 功能：实现 rtnl_act_fill：处理相关业务逻辑；调用 nla_nest_start、strlen、nla_put、rtnl_tc_get_ops、rtnl_tc_data，操作全局量 LAB_000271f2、LAB_00027286，根据条件分支处理，包含循环遍历。
// 名称：rtnl_act_fill
// 地址：0x271c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_act_fill(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = nla_nest_start();
  if (iVar1 == 0) {
    return -9;
  }
  if (param_3 != 0) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar3 = nla_nest_start(param_1,iVar7);
      if (iVar3 == 0) {
        return -5;
      }
      if ((*(uint *)(param_3 + 0x20) & 8) != 0) {
        sVar4 = strlen((char *)(param_3 + 0x4c));
        iVar5 = nla_put(param_1,1,sVar4 + 1,(char *)(param_3 + 0x4c),param_4);
        if (iVar5 < 0) {
          return -5;
        }
      }
      iVar5 = rtnl_tc_get_ops(param_3);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x18) == 0) {
          if (*(int *)(iVar5 + 0x1c) != 0) {
            uVar6 = rtnl_tc_data(param_3);
            if (*(int *)(iVar5 + 0x18) != 0) goto LAB_000271f2;
LAB_00027286:
            iVar5 = (**(code **)(iVar5 + 0x1c))(param_3,uVar6,param_1);
            if (iVar5 < 0) {
              return iVar5;
            }
          }
        }
        else {
          uVar6 = rtnl_tc_data(param_3);
          if (*(int *)(iVar5 + 0x18) == 0) goto LAB_00027286;
LAB_000271f2:
          iVar2 = nla_nest_start(param_1,2);
          if (iVar2 == 0) {
            return -5;
          }
          iVar5 = (**(code **)(iVar5 + 0x18))(param_3,uVar6,param_1);
          if (iVar5 < 0) {
            return iVar5;
          }
          nla_nest_end(param_1,iVar2);
        }
      }
      nla_nest_end(param_1,iVar3);
      param_3 = *(int *)(param_3 + 0xd0);
    } while (param_3 != 0);
  }
  nla_nest_end(param_1,iVar1);
  return 0;
}
