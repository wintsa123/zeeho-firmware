// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004bd18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007bf20
// 地址：0x7bf20
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bf20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0004bd18(param_3,param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 1) == 0) {
    uVar2 = 0;
  }
  else {
    *(int *)(param_1 + 100) = iVar1;
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined4 *)(param_1 + 0x6c) = param_3;
    uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
  }
  return uVar2;
}
