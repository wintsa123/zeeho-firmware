// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41943000，读写参数对象字段，返回处理结果。
// 名称：FUN_4194304a
// 地址：0x4194304a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194304a(int *param_1,int param_2)

{
  FUN_41943000();
  return *param_1 + param_2 * 0x1c + *(int *)(*param_1 + 0xc);
}
