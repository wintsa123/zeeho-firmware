// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b3cbc0，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3cc02
// 地址：0x41b3cc02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3cc02(int *param_1)

{
  FUN_41b3cbc0();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
