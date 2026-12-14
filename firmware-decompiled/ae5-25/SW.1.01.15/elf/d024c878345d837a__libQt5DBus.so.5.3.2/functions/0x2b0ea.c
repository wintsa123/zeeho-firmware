// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f3c、FUN_00022f88、FUN_0002b086、FUN_00022f08，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b0ea
// 地址：0x2b0ea
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002b0ea(int param_1)

{
  FUN_00022f3c(param_1 + 0x1c);
  FUN_00022f88(param_1 + 0x18);
  FUN_0002b086(param_1 + 0x14);
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  FUN_00022f08(param_1);
  return param_1;
}
