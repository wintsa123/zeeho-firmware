// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000350f0，操作全局量 LAB_00029d18_1，读写参数对象字段，返回处理结果。
// 名称：FUN_00029df8
// 地址：0x29df8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00029df8(int param_1)

{
  FUN_000350f0(param_1 + 8,&LAB_00029d18_1);
  *(undefined1 *)(param_1 + 0x20) = 1;
  return 0;
}
