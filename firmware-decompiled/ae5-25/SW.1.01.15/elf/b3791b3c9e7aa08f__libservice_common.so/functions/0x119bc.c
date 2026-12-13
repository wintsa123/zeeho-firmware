// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,android::sp<android::IInterface>>>
// 地址：0x119bc
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
     ::_M_emplace_unique<std::pair<int,android::sp<android::IInterface>>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,android::sp<android::IInterface>>>(param_1);
  return;
}
