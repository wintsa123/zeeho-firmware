// 功能：调用通用计数格式化函数并以 "test suite"/"test suites" 为名词生成测试套件数量文本。
// 名称：FUN_000ac314
// 地址：0xac314
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac314(undefined4 param_1,undefined4 param_2)

{
  FUN_000ac27c(param_1,param_2,"test suite","test suites");
  return param_1;
}
