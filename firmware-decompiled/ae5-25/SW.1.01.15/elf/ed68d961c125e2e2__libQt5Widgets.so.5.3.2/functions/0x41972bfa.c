// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，操作全局量 PTR_LAB_41973394_1_41a2803c、PTR_LAB_41973392_1_41a28050，读写参数对象字段，返回处理结果。
// 名称：FUN_41972bfa
// 地址：0x41972bfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41972bfa(undefined4 *param_1)

{
  undefined4 *puVar1;

  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  puVar1 = operator_new(8);
  param_1[7] = puVar1;
  *puVar1 = &PTR_LAB_41973394_1_41a2803c;
  puVar1 = operator_new(8);
  param_1[8] = puVar1;
  *puVar1 = &PTR_LAB_41973392_1_41a28050;
  puVar1 = operator_new(0xc);
  param_1[9] = puVar1;
  *puVar1 = &PTR_LAB_41973390_1_41a28064;
  return param_1;
}
