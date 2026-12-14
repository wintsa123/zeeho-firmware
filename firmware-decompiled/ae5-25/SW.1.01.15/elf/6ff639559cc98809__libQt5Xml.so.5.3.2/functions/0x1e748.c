// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c538、FUN_0001e6ec，操作全局量 PTR_FUN_0001f788_1_0003c9fc，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e748
// 地址：0x1e748
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e748(undefined4 *param_1)

{
  FUN_0001c538();
  *param_1 = &PTR_FUN_0001f788_1_0003c9fc;
  param_1[0x10] = &QArrayData::shared_null;
  param_1[0x11] = &QArrayData::shared_null;
  param_1[0x12] = &QArrayData::shared_null;
  FUN_0001e6ec(param_1);
  return param_1;
}
