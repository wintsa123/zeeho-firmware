// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_0009d99a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090cf6
// 地址：0x90cf6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00090cf6(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x48);
  uVar2 = uVar1 & 0x3f;
  *(uint *)(param_1 + 0x48) = uVar1 + param_3;
  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)CARRY4(uVar1,param_3);
  while( true ) {
    uVar1 = 0x40 - uVar2;
    if (param_3 <= 0x40 - uVar2) {
      uVar1 = param_3;
    }
    FUN_0009d99a(param_1 + uVar2,param_2,uVar1);
    if (uVar2 + uVar1 != 0x40) break;
    param_3 = param_3 - uVar1;
    uVar2 = 0;
    param_2 = param_2 + uVar1;
    (**(code **)(param_1 + 0x40))(param_1);
  }
  return;
}
