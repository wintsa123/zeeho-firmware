// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016c88、std::__cxx11::string::_M_assign、FUN_00012d9e、FUN_00012d8e、service_framework::IPCString::~IPCString，操作全局量 PTR_FUN_00017aa8_1_0002c530，读写参数对象字段，返回处理结果。
// 名称：FUN_00013bf0
// 地址：0x13bf0
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 FUN_00013bf0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_54 [8];
  undefined **local_4c;
  IPCString aIStack_48 [4];
  string asStack_44 [28];
  undefined4 local_28;
  undefined1 auStack_24 [12];

  FUN_00016c88(&local_4c);
  std::__cxx11::string::_M_assign(asStack_44);
  local_28 = param_3;
  (**(code **)(**(int **)(param_1 + 8) + 8))(auStack_54,*(int **)(param_1 + 8),&local_4c);
  FUN_00012d9e(auStack_54);
  local_4c = &PTR_FUN_00017aa8_1_0002c530;
  FUN_00012d8e(auStack_24);
  service_framework::IPCString::~IPCString(aIStack_48);
  return 0;
}
