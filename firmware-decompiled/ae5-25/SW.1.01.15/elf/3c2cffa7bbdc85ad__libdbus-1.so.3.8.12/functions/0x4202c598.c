// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c574，读写参数对象字段。
// 名称：FUN_4202c598
// 地址：0x4202c598
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c598(int *param_1)

{
  FUN_4202c574();
  *param_1 = *(int *)(*param_1 + 4);
  return;
}
