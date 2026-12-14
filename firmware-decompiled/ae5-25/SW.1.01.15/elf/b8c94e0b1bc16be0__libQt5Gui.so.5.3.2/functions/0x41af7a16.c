// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af797c，读写参数对象字段，返回处理结果。
// 名称：FUN_41af7a16
// 地址：0x41af7a16
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41af7a16(int *param_1,int param_2)

{
  FUN_41af797c();
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 4;
}
