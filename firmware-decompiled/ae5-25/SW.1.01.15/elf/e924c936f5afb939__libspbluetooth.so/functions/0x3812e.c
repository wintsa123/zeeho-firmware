// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 _Vector_base、operator_delete，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_M_erase
// 地址：0x3812e
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::vector<unsigned char, std::allocator<unsigned char> >,
   std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const, SPCallbackBase*>,
   std::_Select1st<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   SPCallbackBase*> >, std::less<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::allocator<std::pair<std::vector<unsigned char, std::allocator<unsigned char> > const,
   SPCallbackBase*> > >::_M_erase(std::_Rb_tree_node<std::pair<std::vector<unsigned char,
   std::allocator<unsigned char> > const, SPCallbackBase*> >*) */

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
::_M_erase(_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x10));
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
