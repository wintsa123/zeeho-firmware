// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_nest_start、nla_nest_end，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d108
// 地址：0x2d108
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0002d108(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_2 + 0x40) != 0) {
    if ((int)*(uint *)(param_2 + 0x44) < 1) {
      uVar3 = 0xc;
    }
    else {
      uVar3 = *(uint *)(param_2 + 0x44) | 0xc;
    }
    iVar1 = nla_nest_start(param_4,uVar3);
    if (iVar1 == 0) {
      return -9;
    }
    iVar2 = (**(code **)(param_2 + 0x40))(param_1,param_4,param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    nla_nest_end(param_4,iVar1);
  }
  return 0;
}
