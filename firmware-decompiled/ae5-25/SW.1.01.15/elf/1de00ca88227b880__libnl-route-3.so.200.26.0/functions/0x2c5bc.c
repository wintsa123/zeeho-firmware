// 功能：实现 rtnl_u32_del_action：处理相关业务逻辑；调用 rtnl_tc_data、rtnl_act_remove、rtnl_act_put，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_u32_del_action
// 地址：0x2c5bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_u32_del_action(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 != 0) {
    iVar1 = rtnl_tc_data();
    if (iVar1 == 0) {
      iVar2 = -5;
    }
    else if (*(int *)(iVar1 + 0x34) << 0x19 < 0) {
      iVar2 = rtnl_act_remove(iVar1 + 0x1c,param_2);
      if (iVar2 == 0) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0xffffffbf;
        }
        rtnl_act_put(param_2);
      }
    }
    else {
      iVar2 = -7;
    }
  }
  return iVar2;
}
