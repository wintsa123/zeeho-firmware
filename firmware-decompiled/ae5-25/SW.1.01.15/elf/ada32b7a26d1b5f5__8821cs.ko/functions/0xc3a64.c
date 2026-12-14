// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x128。
// 名称：FUN_000c3a64
// 地址：0xc3a64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000c3a64(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  if (param_2 == 1) {
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x1d,param_3,*(code **)(iVar3 + 200),param_4);
    (**(code **)(iVar3 + 0xcc))(param_1,0x1d,bVar1 | 1);
    bVar1 = (**(code **)(iVar3 + 200))(param_1,3);
    (**(code **)(iVar3 + 0xcc))(param_1,3,bVar1 | 4);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,3);
    (**(code **)(iVar3 + 0xcc))(param_1,3,uVar2 & 0xfb);
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1d);
    (**(code **)(iVar3 + 0xcc))(param_1,0x1d,uVar2 & 0xfe);
  }
  return;
}
