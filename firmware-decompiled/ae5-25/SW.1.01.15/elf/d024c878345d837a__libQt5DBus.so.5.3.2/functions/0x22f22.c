// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022f08，读写参数对象字段，返回处理结果。
// 名称：FUN_00022f22
// 地址：0x22f22
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00022f22(int param_1)

{
  FUN_00022f08(param_1 + 8);
  FUN_00022f08(param_1 + 4);
  return param_1;
}
