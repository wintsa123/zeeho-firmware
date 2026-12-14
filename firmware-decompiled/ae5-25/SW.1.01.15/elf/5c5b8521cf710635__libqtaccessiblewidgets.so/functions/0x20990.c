// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020894，操作全局量 PTR_FUN_00020990_1_000376f0、PTR_LAB_000209bc_1_000377b8，读写参数对象字段，返回处理结果。
// 名称：FUN_00020990
// 地址：0x20990
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020990(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00020990_1_000376f0;
  param_1[2] = &PTR_LAB_000209bc_1_000377b8;
  param_1[4] = &PTR_LAB_000209c2_1_000377dc;
  param_1[5] = &PTR_LAB_000209c8_1_0003782c;
  FUN_00020894();
  return param_1;
}
