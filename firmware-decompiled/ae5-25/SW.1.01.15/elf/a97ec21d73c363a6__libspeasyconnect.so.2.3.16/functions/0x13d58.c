// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016950、std::__cxx11::string::_M_assign、FUN_00012d9e、FUN_00013d20，读写参数对象字段，返回处理结果。
// 名称：FUN_00013d58
// 地址：0x13d58
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013d58(int param_1)

{
  undefined1 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [8];
  string asStack_84 [28];
  string asStack_68 [28];
  string asStack_4c [28];
  undefined1 local_30;
  undefined4 local_28;

  FUN_00016950(auStack_8c);
  std::__cxx11::string::_M_assign(asStack_84);
  std::__cxx11::string::_M_assign(asStack_68);
  std::__cxx11::string::_M_assign(asStack_4c);
  local_30 = in_stack_00000000;
  local_28 = in_stack_00000004;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_94,*(int **)(param_1 + 8),auStack_8c);
  FUN_00012d9e(auStack_94);
  FUN_00013d20(auStack_8c);
  return 0;
}
