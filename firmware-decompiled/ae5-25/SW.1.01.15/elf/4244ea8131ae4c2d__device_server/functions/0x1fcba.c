// 功能：功能未能确认；可见对 std::ofstream::ofstream、std::ofstream::close 的调用。
// 名称：FUN_0001fcba
// 地址：0x1fcba
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001fcba(undefined4 param_1,undefined4 param_2,char *param_3)

{
  ostream aoStack_124 [280];

  std::ofstream::ofstream((ofstream *)aoStack_124,param_2,4);
  std::operator<<(aoStack_124,param_3);
  std::ofstream::close();
  std::ofstream::~ofstream((ofstream *)aoStack_124);
  return;
}
