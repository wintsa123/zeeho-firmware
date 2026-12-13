// 功能：RfcommFilterEventHandler：查找 UUidBondCallBACK。
// 名称：findUUidBondCallBACK
// 地址：0x414f6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::findUUidBondCallBACK(std::vector<unsigned char,
   std::allocator<unsigned char> >, int) */

undefined1 __thiscall
spbt::RfcommFilterEventHandler::findUUidBondCallBACK
          (RfcommFilterEventHandler *this,undefined4 *param_2,int param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  uchar *local_2c [4];

  p_Var2 = *(_Rb_tree_node_base **)(this + 0x14);
  while( true ) {
    if (p_Var2 == (_Rb_tree_node_base *)(this + 0xc)) {
      return 0;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_2c,
               (vector *)(p_Var2 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>
                      ((uchar *)*param_2,(uchar *)param_2[1],local_2c[0]);
    if ((bVar1) && (*(int *)(p_Var2 + 0x1c) == param_3)) break;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_2c);
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_2c);
  return 1;
}
