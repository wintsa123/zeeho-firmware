// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017254、std::__cxx11::string::_M_assign、FUN_00012d9e、FUN_00013e4c，读写参数对象字段，返回处理结果。
// 名称：FUN_00013e7c
// 地址：0x13e7c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e7c(int param_1)

{
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  string asStack_58 [28];
  string asStack_3c [40];

  FUN_00017254(auStack_60);
  std::__cxx11::string::_M_assign(asStack_58);
  std::__cxx11::string::_M_assign(asStack_3c);
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_68,*(int **)(param_1 + 8),auStack_60);
  FUN_00012d9e(auStack_68);
  FUN_00013e4c(auStack_60);
  return 0;
}
