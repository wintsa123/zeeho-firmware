// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202bc7c
// 地址：0x4202bc7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202bc7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(param_1 + 0x34))(param_1,param_2,1,0,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(code **)(param_1 + 0x38) != (code *)0x0) && (param_2 != *(int *)(iVar1 + 4))) {
      (**(code **)(param_1 + 0x38))();
    }
    if ((*(code **)(param_1 + 0x3c) != (code *)0x0) && (*(int *)(iVar1 + 8) != param_3)) {
      (**(code **)(param_1 + 0x3c))();
    }
    uVar2 = 1;
    *(int *)(iVar1 + 4) = param_2;
    *(int *)(iVar1 + 8) = param_3;
  }
  return uVar2;
}
