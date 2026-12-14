// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415ce4a8、FUN_415d0d70，读写参数对象字段，返回处理结果。
// 名称：FUN_415d0da0
// 地址：0x415d0da0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d0da0(int param_1)

{
  FUN_415ce4a8(param_1 + 8);
  FUN_415ce4a8(param_1 + 4);
  FUN_415d0d70(param_1);
  return param_1;
}
