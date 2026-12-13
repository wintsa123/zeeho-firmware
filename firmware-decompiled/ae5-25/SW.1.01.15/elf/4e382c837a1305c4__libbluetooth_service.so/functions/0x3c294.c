// 功能：析构 RfcommFilterEventHandler 对象。
// 名称：~RfcommFilterEventHandler
// 地址：0x3c294
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::~RfcommFilterEventHandler() */

RfcommFilterEventHandler * __thiscall
spbt::RfcommFilterEventHandler::~RfcommFilterEventHandler(RfcommFilterEventHandler *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_00068468;
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
  ::_M_erase((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
  return this;
}
