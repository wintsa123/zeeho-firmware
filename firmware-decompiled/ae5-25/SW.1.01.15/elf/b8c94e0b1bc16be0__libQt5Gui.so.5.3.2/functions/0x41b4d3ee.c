// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ada9fe、FUN_41b2d3e6，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4d3ee
// 地址：0x41b4d3ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4d3ee(int param_1,int param_2)

{
  FUN_41ada9fe();
  FUN_41b2d3e6(param_1 + 4,param_2 + 4);
  return param_1;
}
