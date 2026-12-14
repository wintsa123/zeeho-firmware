// 功能：实现 rtnl_tc_free_data：清理、释放相关资源或注销对象；调用 rtnl_link_put、nl_data_free、rtnl_tc_get_ops、nl_data_get，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_tc_free_data
// 地址：0x4be64
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_free_data(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  code *pcVar3;
  undefined8 uVar4;

  rtnl_link_put(*(undefined4 *)(param_1 + 0xc0));
  nl_data_free(*(undefined4 *)(param_1 + 0x6c));
  nl_data_free(*(undefined4 *)(param_1 + 0xb8));
  if (*(int *)(param_1 + 0xbc) == 0) {
    return;
  }
  uVar4 = rtnl_tc_get_ops(param_1);
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar2 = extraout_r2;
  if (((int)uVar4 != 0) && (pcVar3 = *(code **)((int)uVar4 + 0x24), pcVar3 != (code *)0x0)) {
    uVar1 = nl_data_get(*(undefined4 *)(param_1 + 0xbc));
    (*pcVar3)(param_1,uVar1);
    uVar1 = extraout_r1;
    uVar2 = extraout_r2_00;
  }
  nl_data_free(*(undefined4 *)(param_1 + 0xbc),uVar1,uVar2,param_4);
  return;
}
