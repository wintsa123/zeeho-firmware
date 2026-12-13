// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x4642e
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, android::sp<spbt::IBlueToothCallback> >,
   std::_Select1st<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >, std::less<int>,
   std::allocator<std::pair<int const, android::sp<spbt::IBlueToothCallback> > > >::~_Rb_tree() */

_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
::~_Rb_tree(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
            *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
