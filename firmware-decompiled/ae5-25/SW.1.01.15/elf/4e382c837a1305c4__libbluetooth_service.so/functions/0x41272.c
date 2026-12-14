// 功能：实现 btRfcommMgr_unbondCallBackByKey：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey、std::_Rb_tree_increment、erase_abi_cxx11_，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：btRfcommMgr_unbondCallBackByKey
// 地址：0x41272
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey(int) */

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey
          (RfcommFilterEventHandler *this,int param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;

  p_Var1 = *(_Rb_tree_node_base **)(this + 0x14);
  while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)(this + 0xc)) {
    p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    if (*(int *)(p_Var2 + 0x1c) == param_1) {
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
      ::erase_abi_cxx11_((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
                          *)(this + 8),p_Var2);
    }
  }
  return;
}
