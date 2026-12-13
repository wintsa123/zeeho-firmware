// 功能：析构 BtDenyListEventHadnlder 对象。
// 名称：~BtDenyListEventHadnlder
// 地址：0x3c440
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder() */

BtDenyListEventHadnlder * __thiscall
spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder(BtDenyListEventHadnlder *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_0006851c;
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
               *)(this + 8));
  return this;
}
