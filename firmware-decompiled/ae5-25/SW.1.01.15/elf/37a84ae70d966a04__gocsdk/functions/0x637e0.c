// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000637e0
// 地址：0x637e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000637e0(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c);
}
