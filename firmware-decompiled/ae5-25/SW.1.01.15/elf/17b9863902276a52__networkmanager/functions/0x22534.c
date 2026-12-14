// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0002251a、FUN_00017d80、std::__cxx11::string::_M_dispose、FUN_0002250c，使用字符串 "WifiConfig"，读写参数对象字段，返回处理结果。
// 名称：FUN_00022534
// 地址：0x22534
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_00022534(int param_1)

{
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiConfig","WifiConfig","~WifiConfig",0);
  FUN_0002251a(param_1);
  FUN_0002251a(param_1 + 0x30);
  FUN_0002251a(param_1 + 0x48);
  FUN_00017d80(auStack_30);
  std::__cxx11::string::_M_dispose();
  FUN_0002250c(param_1 + 0x48);
  FUN_0002250c(param_1 + 0x30);
  std::__cxx11::string::_M_dispose();
  FUN_0002250c(param_1);
  return param_1;
}
