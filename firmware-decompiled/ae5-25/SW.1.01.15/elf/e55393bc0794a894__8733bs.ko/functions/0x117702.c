// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104，反编译提示：通过 iVar2 + 200 处的函数指针间接调用。
// 名称：FUN_00117702
// 地址：0x117702
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00117702(int param_1,char param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  if (param_2 == '\x01') {
    bVar1 = (**(code **)(iVar2 + 200))(param_1,3);
    (**(code **)(iVar2 + 0xcc))(param_1,3,bVar1 | 4);
  }
  else {
    bVar1 = (**(code **)(iVar2 + 200))(param_1,3);
    (**(code **)(iVar2 + 0xcc))(param_1,3,bVar1 & 0xfb);
  }
  return;
}
