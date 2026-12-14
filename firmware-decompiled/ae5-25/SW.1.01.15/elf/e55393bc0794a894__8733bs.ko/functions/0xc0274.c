// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104。
// 名称：FUN_000c0274
// 地址：0xc0274
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000c0274(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  if (param_2 == 1) {
    bVar1 = (**(code **)(iVar3 + 200))(param_1,3,param_3,*(code **)(iVar3 + 200),param_4);
    (**(code **)(iVar3 + 0xcc))(param_1,3,bVar1 | 4);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,3);
    (**(code **)(iVar3 + 0xcc))(param_1,3,uVar2 & 0xfb);
  }
  return;
}
