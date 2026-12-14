// 功能：实现 BTRfcommMgr_findUUidBondCallBACK：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTRfcommMgr_findUUidBondCallBACK、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、vector、std::__equal<true>::equal<unsigned_char>，使用字符串 "BTRfcommMgr_findUUidBon…
// 名称：BTRfcommMgr_findUUidBondCallBACK
// 地址：0x383f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_findUUidBondCallBACK(std::vector<unsigned char,
   std::allocator<unsigned char> >, SPCallbackBase*) */

undefined1 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_findUUidBondCallBACK
          (undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined1 uVar3;
  uchar *local_60 [3];
  AutoCheckApiTime aAStack_54 [52];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTRfcommMgr_findUUidBondCallBACK",0xa99,0,20000000)
  ;
  p_Var2 = *(_Rb_tree_node_base **)(mUUidBondCallbackMultiMap + 0xc);
  do {
    if (p_Var2 == (_Rb_tree_node_base *)(mUUidBondCallbackMultiMap + 4)) {
      uVar3 = 0;
LAB_0003845a:
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar3;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_60,
               (vector *)(p_Var2 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>
                      ((uchar *)*param_2,(uchar *)param_2[1],local_60[0]);
    if ((bVar1) && (*(int *)(p_Var2 + 0x1c) == param_3)) {
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
      uVar3 = 1;
      goto LAB_0003845a;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  } while( true );
}
