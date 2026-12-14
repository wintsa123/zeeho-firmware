// 功能：实现 Insert：设置、写入或发送数据；调用 webrtc::MapWrapper::Insert、operator_new、MapItem::MapItem、_M_get_insert_unique_pos、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0003b326、LAB_0003b2fa，根据条件分支处理，包含循环遍历。
// 名称：Insert
// 地址：0x3b286
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Insert(int, void*) */

undefined4 __thiscall webrtc::MapWrapper::Insert(MapWrapper *this,int param_1,void *param_2)

{
  bool bVar1;
  MapItem *this_00;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  this_00 = operator_new(0xc);
  MapItem::MapItem(this_00,param_1,param_2);
  p_Var6 = (_Rb_tree_node_base *)(this + 4);
  p_Var4 = p_Var6;
  p_Var2 = *(_Rb_tree_node_base **)(this + 8);
  while (p_Var2 != (_Rb_tree_node_base *)0x0) {
    if (*(int *)(p_Var2 + 0x10) < param_1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var4 = p_Var2;
    }
    p_Var2 = p_Var3;
  }
  if ((p_Var6 != p_Var4) && (*(int *)(p_Var4 + 0x10) <= param_1)) goto LAB_0003b326;
  p_Var3 = operator_new(0x18);
  *(int *)(p_Var3 + 0x10) = param_1;
  *(undefined4 *)(p_Var3 + 0x14) = 0;
  if (p_Var6 == p_Var4) {
    if ((*(int *)(this + 0x14) == 0) ||
       (p_Var5 = *(_Rb_tree_node_base **)(this + 0x10), param_1 <= *(int *)(p_Var5 + 0x10))) {
      std::
      _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
      ::_M_get_insert_unique_pos((int *)&local_30);
      p_Var2 = local_30;
      p_Var5 = p_Stack_2c;
      goto LAB_0003b2fa;
    }
LAB_0003b302:
    if (p_Var5 == p_Var6) {
LAB_0003b3a2:
      bVar1 = true;
    }
    else if (*(int *)(p_Var3 + 0x10) < *(int *)(p_Var5 + 0x10)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    std::_Rb_tree_insert_and_rebalance(bVar1,p_Var3,p_Var5,p_Var6);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    p_Var4 = p_Var3;
  }
  else {
    if (param_1 < *(int *)(p_Var4 + 0x10)) {
      p_Var2 = *(_Rb_tree_node_base **)(this + 0xc);
      p_Var5 = p_Var4;
      if (p_Var4 != *(_Rb_tree_node_base **)(this + 0xc)) {
        p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
        if (*(int *)(p_Var5 + 0x10) < param_1) {
          if (*(int *)(p_Var5 + 0xc) == 0) {
            p_Var2 = (_Rb_tree_node_base *)0x0;
          }
          else {
            p_Var2 = p_Var4;
            p_Var5 = p_Var4;
          }
        }
        else {
          std::
          _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
          ::_M_get_insert_unique_pos((int *)&local_30);
          p_Var2 = local_30;
          p_Var5 = p_Stack_2c;
        }
      }
LAB_0003b2fa:
      p_Var4 = p_Var2;
      if (p_Var5 != (_Rb_tree_node_base *)0x0) {
        if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0003b302;
        goto LAB_0003b3a2;
      }
    }
    else if (*(int *)(p_Var4 + 0x10) < param_1) {
      p_Var5 = *(_Rb_tree_node_base **)(this + 0x10);
      if (p_Var4 != *(_Rb_tree_node_base **)(this + 0x10)) {
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
        if (param_1 < *(int *)(p_Var2 + 0x10)) {
          if (*(int *)(p_Var4 + 0xc) == 0) {
            p_Var2 = (_Rb_tree_node_base *)0x0;
            p_Var5 = p_Var4;
          }
          else {
            p_Var5 = p_Var2;
          }
        }
        else {
          std::
          _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
          ::_M_get_insert_unique_pos((int *)&local_30);
          p_Var2 = local_30;
          p_Var5 = p_Stack_2c;
        }
      }
      goto LAB_0003b2fa;
    }
    operator_delete(p_Var3);
  }
LAB_0003b326:
  *(MapItem **)(p_Var4 + 0x14) = this_00;
  return 0;
}
