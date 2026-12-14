// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014640，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014664
// 地址：0x14664
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014664(undefined4 *param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    *param_1 = *param_2;
    FUN_00014640();
  }
  return param_1;
}
