// 功能：实现 cleanDenyConnection：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::cleanDenyConnection、__android_log_print、abort、std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>、_M_create_storage，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 DAT_00051bcb，根据条件分支处理。
// 名称：cleanDenyConnection
// 地址：0x42c5c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::cleanDenyConnection(spbt::_BTAddr*) */

void __thiscall
spbt::BtDenyListEventHadnlder::cleanDenyConnection(BtDenyListEventHadnlder *this,_BTAddr *param_1)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  BtDenyListEventHadnlder *pBVar3;
  int iVar4;
  undefined4 uVar5;
  _Rb_tree_node_base *p_Var6;
  uint in_stack_ffffff90;
  uchar *local_64;
  uchar *puStack_60;
  undefined4 local_5c;
  uchar *local_58;
  uchar *local_54;
  undefined4 local_50;
  uchar *local_4c [3];
  _Rb_tree a_Stack_40 [4];
  undefined4 local_3c;
  int local_38;
  _Rb_tree_node_base *local_34;
  _Rb_tree_node_base *local_30;
  undefined4 local_2c;

  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BtDenyListEventHadnlder",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",&DAT_00051bcb,
                        0x12e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_64 = (uchar *)0x0;
  puStack_60 = (uchar *)0x0;
  local_5c = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64,0,param_1,
             param_1 + 6,in_stack_ffffff90 & 0xffffff00);
  local_58 = (uchar *)0x0;
  local_54 = (uchar *)0x0;
  local_50 = 0;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58,6);
  local_54 = local_58 + 6;
  local_58[0] = 0xff;
  local_58[1] = 0xff;
  local_58[2] = 0xff;
  local_58[3] = 0xff;
  local_58[4] = 0xff;
  local_58[5] = 0xff;
  bVar1 = std::__equal<true>::equal<unsigned_char>(local_64,puStack_60,local_58);
  if (bVar1) {
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::_M_erase((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
    *(undefined4 *)(this + 0x10) = 0;
    *(BtDenyListEventHadnlder **)(this + 0x14) = this + 0xc;
    *(BtDenyListEventHadnlder **)(this + 0x18) = this + 0xc;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  else {
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::_Rb_tree(a_Stack_40);
    p_Var6 = local_34;
    while (p_Var6 != (_Rb_tree_node_base *)&local_3c) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_4c,
                 (vector *)(p_Var6 + 0x10));
      bVar1 = std::__equal<true>::equal<unsigned_char>(local_64,puStack_60,local_4c[0]);
      if (bVar1) {
        std::
        _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
        ::erase_abi_cxx11_((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                            *)a_Stack_40,p_Var6);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
        break;
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_4c);
      p_Var6 = p_Var2;
    }
    iVar4 = *(int *)(this + 0x10);
    if (iVar4 == 0) {
      if (local_38 != 0) {
        *(undefined4 *)(this + 0xc) = local_3c;
        *(int *)(this + 0x10) = local_38;
        *(_Rb_tree_node_base **)(this + 0x14) = local_34;
        *(_Rb_tree_node_base **)(this + 0x18) = local_30;
        *(BtDenyListEventHadnlder **)(local_38 + 4) = this + 0xc;
        *(undefined4 *)(this + 0x1c) = local_2c;
        local_38 = iVar4;
        local_34 = (_Rb_tree_node_base *)&local_3c;
        local_30 = (_Rb_tree_node_base *)&local_3c;
        local_2c = 0;
      }
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(this + 0x14);
      p_Var6 = *(_Rb_tree_node_base **)(this + 0x18);
      pBVar3 = this + 0xc;
      uVar5 = *(undefined4 *)(this + 0x1c);
      if (local_38 == 0) {
        local_3c = *(undefined4 *)(this + 0xc);
        *(_Rb_tree_node_base **)(iVar4 + 4) = (_Rb_tree_node_base *)&local_3c;
        *(undefined4 *)(this + 0x10) = 0;
        *(BtDenyListEventHadnlder **)(this + 0x14) = pBVar3;
        *(BtDenyListEventHadnlder **)(this + 0x18) = pBVar3;
        *(undefined4 *)(this + 0x1c) = 0;
        local_38 = iVar4;
        local_34 = p_Var2;
        local_30 = p_Var6;
        local_2c = uVar5;
      }
      else {
        *(int *)(this + 0x10) = local_38;
        *(_Rb_tree_node_base **)(this + 0x14) = local_34;
        *(_Rb_tree_node_base **)(this + 0x18) = local_30;
        *(BtDenyListEventHadnlder **)(local_38 + 4) = pBVar3;
        *(_Rb_tree_node_base **)(iVar4 + 4) = (_Rb_tree_node_base *)&local_3c;
        *(undefined4 *)(this + 0x1c) = local_2c;
        local_38 = iVar4;
        local_34 = p_Var2;
        local_30 = p_Var6;
        local_2c = uVar5;
      }
    }
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                 *)a_Stack_40);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64);
  return;
}
