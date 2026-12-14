// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006df58
// 地址：0x6df58
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006df58(int *param_1)

{
  undefined4 uVar1;

  if ((*param_1 == 0) || (param_1[1] == 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
