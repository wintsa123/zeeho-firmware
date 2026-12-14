// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::exception::~exception，操作全局量 PTR_FUN_414dcb68_1_41786a10，返回处理结果。
// 名称：FUN_414dcb68
// 地址：0x414dcb68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

exception * FUN_414dcb68(exception *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_414dcb68_1_41786a10;
  std::exception::~exception(param_1);
  return param_1;
}
