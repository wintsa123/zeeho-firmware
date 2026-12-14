// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415c6164、FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_415c617a
// 地址：0x415c617a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c617a(int param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_415c6164();
  *(undefined4 *)(param_1 + 8) = *param_3;
  FUN_414d5462();
  return param_1;
}
