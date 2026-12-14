// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000401f0
// 地址：0x401f0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000401f0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
