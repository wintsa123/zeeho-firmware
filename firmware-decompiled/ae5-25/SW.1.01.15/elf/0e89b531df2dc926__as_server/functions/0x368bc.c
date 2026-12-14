// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x11c，返回处理结果。
// 名称：FUN_000368bc
// 地址：0x368bc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000368bc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x11c) = param_2;
  return *(undefined4 *)(param_1 + 0x11c);
}
