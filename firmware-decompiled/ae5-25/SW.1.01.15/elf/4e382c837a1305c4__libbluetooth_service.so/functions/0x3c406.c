// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x3c406
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, unsigned int>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   unsigned int> > >::~_Rb_tree() */

_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
* __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::~_Rb_tree(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
            *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
