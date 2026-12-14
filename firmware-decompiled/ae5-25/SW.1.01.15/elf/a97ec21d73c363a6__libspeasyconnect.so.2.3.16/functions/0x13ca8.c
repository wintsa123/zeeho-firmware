// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016788、std::__cxx11::string::_M_assign、FUN_00012d9e、FUN_00013c60，读写参数对象字段，返回处理结果。
// 名称：FUN_00013ca8
// 地址：0x13ca8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ca8(int param_1)

{
  undefined4 in_stack_00000008;
  undefined1 auStack_c4 [8];
  undefined1 auStack_bc [8];
  string asStack_b4 [28];
  string asStack_98 [28];
  string asStack_7c [28];
  string asStack_60 [28];
  string asStack_44 [28];
  undefined4 local_28;

  FUN_00016788(auStack_bc);
  std::__cxx11::string::_M_assign(asStack_b4);
  std::__cxx11::string::_M_assign(asStack_98);
  std::__cxx11::string::_M_assign(asStack_7c);
  std::__cxx11::string::_M_assign(asStack_60);
  std::__cxx11::string::_M_assign(asStack_44);
  local_28 = in_stack_00000008;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_c4,*(int **)(param_1 + 8),auStack_bc);
  FUN_00012d9e(auStack_c4);
  FUN_00013c60(auStack_bc);
  return 0;
}
