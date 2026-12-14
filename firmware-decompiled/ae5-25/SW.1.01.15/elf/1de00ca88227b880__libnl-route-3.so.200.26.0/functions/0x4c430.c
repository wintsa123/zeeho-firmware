// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_tc_data、rtnl_tc_get_ops，操作全局量 DAT_00073cbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c430
// 地址：0x4c430
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c430(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;

  uVar1 = rtnl_tc_data();
  if (*(int *)(&DAT_00073cbc + *(int *)(param_1 + 200) * 4) != 0) {
    pcVar4 = *(code **)(*(int *)(&DAT_00073cbc + *(int *)(param_1 + 200) * 4) + (param_2 + 2) * 4);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,param_3,param_2 + 2,pcVar4,param_4);
    }
  }
  iVar2 = rtnl_tc_get_ops(param_1);
  uVar3 = 0;
  if ((iVar2 != 0) &&
     (pcVar4 = *(code **)(iVar2 + param_2 * 4 + 0xc), uVar3 = 0, pcVar4 != (code *)0x0)) {
    (*pcVar4)(param_1,uVar1,param_3);
    uVar3 = 1;
  }
  return uVar3;
}
