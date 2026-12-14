// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x78 处的函数指针间接调用。
// 名称：FUN_000ebb08
// 地址：0xebb08
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000ebb08(int *param_1)

{
  if (*(code **)(*param_1 + 0x78) != (code *)0x0) {
    (**(code **)(*param_1 + 0x78))();
  }
  return param_1;
}
