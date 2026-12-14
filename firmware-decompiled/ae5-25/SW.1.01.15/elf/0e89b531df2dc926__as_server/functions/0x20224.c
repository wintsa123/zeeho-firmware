// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b118、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020224
// 地址：0x20224
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020224(int param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;

  if (*(int *)(param_1 + 0x14) == -1 && *(int *)(param_1 + 0x10) == -1) {
    uVar2 = FUN_0003b118();
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    lVar3 = FUN_0003b118();
    *(longlong *)(param_1 + 0x20) = lVar3 + 3000;
  }
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar1 + param_2;
  *(uint *)(param_1 + 0x1c) =
       *(int *)(param_1 + 0x1c) + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar1,param_2);
  return;
}
