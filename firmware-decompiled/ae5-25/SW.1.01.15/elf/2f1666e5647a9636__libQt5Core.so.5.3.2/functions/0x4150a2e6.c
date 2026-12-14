// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a048、FUN_4150a2d0，读写参数对象字段，返回处理结果。
// 名称：FUN_4150a2e6
// 地址：0x4150a2e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150a2e6(int param_1)

{
  FUN_4150a048(param_1 + 4);
  FUN_4150a2d0(param_1);
  return param_1;
}
