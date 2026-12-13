// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_equal 的调用。
// 名称：_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
// 地址：0x2c5cc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
::
_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
          (_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
           *this,pair *param_1)

{
  _M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
            (this,param_1);
  return;
}
