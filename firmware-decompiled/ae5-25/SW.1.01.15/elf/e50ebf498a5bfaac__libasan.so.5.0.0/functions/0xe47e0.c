// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800，返回处理结果。
// 名称：FUN_000e47e0
// 地址：0xe47e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e47e0(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(param_1 + 4) + 0x18) & 0x800) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
