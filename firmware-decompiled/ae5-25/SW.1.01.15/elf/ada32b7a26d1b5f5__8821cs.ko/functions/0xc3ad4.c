// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x128、0x1082、0x138，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。
// 名称：FUN_000c3ad4
// 地址：0xc3ad4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000c3ad4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1082,param_3,*(code **)(iVar3 + 200),param_4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1082,uVar2 & 0xfe);
  if (*(uint *)(param_1 + 0x138) < 2) {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,9);
    (**(code **)(iVar3 + 0xcc))(param_1,9,uVar2 & 0xbf);
  }
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x1082);
  (**(code **)(iVar3 + 0xcc))(param_1,0x1082,bVar1 | 1);
  if (*(uint *)(param_1 + 0x138) < 2) {
    bVar1 = (**(code **)(iVar3 + 200))(param_1,9);
    (**(code **)(iVar3 + 0xcc))(param_1,9,bVar1 | 0x40);
  }
  return;
}
