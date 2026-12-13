// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>
// 地址：0x36474
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
     ::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>(param_1);
  return;
}
