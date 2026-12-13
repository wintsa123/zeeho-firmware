// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>
// 地址：0x1af30
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>,std::_Select1st<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>,std::less<int>,std::allocator<std::pair<int_const,google::protobuf::internal::ExtensionSet::Extension>>>
     ::_M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,google::protobuf::internal::ExtensionSet::Extension>>(param_1);
  return;
}
