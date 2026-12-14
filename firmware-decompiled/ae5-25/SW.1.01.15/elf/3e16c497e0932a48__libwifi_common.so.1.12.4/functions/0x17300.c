// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_S_copy_chars，读写参数对象字段，返回处理结果。
// 名称：FUN_00017300
// 地址：0x17300
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

int * FUN_00017300(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_S_copy_chars((char *)(param_1 + 2),".","");
  param_1[1] = 1;
  *(undefined1 *)(*param_1 + 1) = 0;
  return param_1;
}
