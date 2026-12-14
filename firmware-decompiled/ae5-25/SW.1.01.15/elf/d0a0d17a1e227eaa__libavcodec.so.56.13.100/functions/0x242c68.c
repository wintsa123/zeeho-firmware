// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xb80、0x7f8、0x94c，返回处理结果。
// 名称：FUN_00242c68
// 地址：0x242c68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242c68(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_b0 [144];

  (**(code **)(param_1 + 0xb80))(auStack_b0);
  (**(code **)(param_1 + 0x7f8))(auStack_b0);
  iVar1 = (**(code **)(param_1 + 0x94c))(auStack_b0);
  (**(code **)(param_1 + 0xb80))(auStack_b0,param_2 + 8,param_3 + 8,param_4);
  (**(code **)(param_1 + 0x7f8))(auStack_b0);
  iVar2 = (**(code **)(param_1 + 0x94c))(auStack_b0);
  iVar1 = iVar1 + iVar2;
  if (param_5 == 0x10) {
    param_2 = param_2 + param_4 * 8;
    param_3 = param_3 + param_4 * 8;
    (**(code **)(param_1 + 0xb80))(auStack_b0,param_2,param_3,param_4);
    (**(code **)(param_1 + 0x7f8))(auStack_b0);
    iVar2 = (**(code **)(param_1 + 0x94c))(auStack_b0);
    (**(code **)(param_1 + 0xb80))(auStack_b0,param_2 + 8,param_3 + 8,param_4);
    (**(code **)(param_1 + 0x7f8))(auStack_b0);
    iVar3 = (**(code **)(param_1 + 0x94c))(auStack_b0);
    iVar1 = iVar1 + iVar2 + iVar3;
  }
  return iVar1;
}
