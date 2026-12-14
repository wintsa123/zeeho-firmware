// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007f5cc
// 地址：0x7f5cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f5cc(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_00040112(*(undefined4 *)(param_1 + 8));
  }
  else if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
