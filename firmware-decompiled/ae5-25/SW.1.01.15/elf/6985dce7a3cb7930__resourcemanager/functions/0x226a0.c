// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_000226a0
// 地址：0x226a0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

string * FUN_000226a0(string *param_1,char *param_2,char *param_3,string param_4)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  *(string **)param_1 = param_1 + 8;
  param_1[0x20] = (string)0x0;
  *(string **)(param_1 + 0x18) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  std::__cxx11::string::operator=(param_1,param_2);
  std::__cxx11::string::operator=(param_1 + 0x18,param_3);
  param_1[0x30] = param_4;
  return param_1;
}
