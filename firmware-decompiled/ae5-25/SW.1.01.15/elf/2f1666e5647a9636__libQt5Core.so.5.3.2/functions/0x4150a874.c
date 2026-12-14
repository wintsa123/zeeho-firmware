// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415070b0，读写参数对象字段，返回处理结果。
// 名称：FUN_4150a874
// 地址：0x4150a874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150a874(undefined4 *param_1)

{
  *param_1 = QArrayData::shared_null;
  param_1[1] = QArrayData::shared_null;
  FUN_415070b0();
  return param_1;
}
