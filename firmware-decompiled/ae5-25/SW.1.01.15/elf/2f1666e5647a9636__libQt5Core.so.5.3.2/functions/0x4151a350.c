// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151a186、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_4151a350
// 地址：0x4151a350
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4151a350(undefined4 *param_1)

{
  undefined *local_30 [8];

  FUN_4151a186(local_30);
  *param_1 = local_30[0];
  local_30[0] = QArrayData::shared_null;
  FUN_414d7bdc(local_30);
  return param_1;
}
