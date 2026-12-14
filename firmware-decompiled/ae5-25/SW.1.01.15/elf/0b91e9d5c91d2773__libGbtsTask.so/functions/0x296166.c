// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00296166
// 地址：0x296166
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00296166(ushort *param_1,uint param_2)

{
  for (; (param_1 != (ushort *)0x0 && (*param_1 != param_2)); param_1 = *(ushort **)(param_1 + 4)) {
  }
  return;
}
