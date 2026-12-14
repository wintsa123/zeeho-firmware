// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_V2::error_category::~error_category，操作全局量 PTR_FUN_41cb9c58_1_41d64430，返回处理结果。
// 名称：FUN_41cb9c58
// 地址：0x41cb9c58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

error_category * FUN_41cb9c58(error_category *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41cb9c58_1_41d64430;
  std::_V2::error_category::~error_category(param_1);
  return param_1;
}
