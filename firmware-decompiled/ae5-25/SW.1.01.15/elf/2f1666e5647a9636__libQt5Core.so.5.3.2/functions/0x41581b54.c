// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158036c，操作全局量 PTR_FUN_41581b54_1_41787834，读写参数对象字段，返回处理结果。
// 名称：FUN_41581b54
// 地址：0x41581b54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41581b54(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41581b54_1_41787834;
  FUN_4158036c();
  return param_1;
}
