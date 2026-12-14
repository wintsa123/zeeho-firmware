// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_S_copy_chars，使用字符串 "network"，读写参数对象字段，返回处理结果。
// 名称：FUN_0001472c
// 地址：0x1472c
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

int * FUN_0001472c(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),"network","");
  param_1[1] = 7;
  *(undefined1 *)(*param_1 + 7) = 0;
  return param_1;
}
