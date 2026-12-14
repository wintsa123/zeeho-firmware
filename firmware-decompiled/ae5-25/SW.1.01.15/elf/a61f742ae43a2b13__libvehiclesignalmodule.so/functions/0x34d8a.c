// 功能：析构含嵌套子对象的结构：释放 +0x7c、+0x74 的两个 shared_ptr 控制块，销毁 +0x18 的子对象（FUN_00034d5e 对应类型），并释放一处 std::string，返回对象地址。
// 名称：FUN_00034d8a
// 地址：0x34d8a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_00034d8a(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x7c));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x74));
  FUN_00034d5e(param_1 + 0x18);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
