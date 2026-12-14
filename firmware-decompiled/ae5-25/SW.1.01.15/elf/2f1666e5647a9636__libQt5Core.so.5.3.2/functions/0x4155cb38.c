// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415155e0、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_4155cb38
// 地址：0x4155cb38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155cb38(int param_1)

{
  FUN_415155e0(param_1 + 0xc);
  FUN_414d7bdc(param_1);
  return param_1;
}
