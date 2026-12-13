// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x36174
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::~_Rb_tree() */

_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
::~_Rb_tree(_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
            *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
