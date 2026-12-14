// 功能：Json::Value::dupPayload：按类型深拷贝源 Value 的负载：标量直接复制，字符串 malloc 复制（或 duplicateAndPrefixStringValue），数组/对象复制整棵红黑树并递归拷贝元素。
// 名称：dupPayload
// 地址：0x76b58
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00076c2c) */
/* Json::Value::dupPayload(Json::Value const&) */

void __thiscall Json::Value::dupPayload(Value *this,Value *param_1)

{
  Value VVar1;
  undefined4 uVar2;
  uint *puVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  _Rb_tree_node *p_Var4;
  _Rb_tree_node *p_Var5;
  _Rb_tree_node_base *p_Var6;
  uint __n;
  int iVar7;
  string asStack_f8 [24];
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *local_e0 [2];
  undefined1 auStack_d8 [196];

  VVar1 = (Value)type(param_1);
  this[8] = VVar1;
  this[9] = (Value)((byte)this[9] & 0xfe);
  uVar2 = type(this);
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 5:
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = uVar2;
    return;
  case 4:
    this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)param_1;
    if ((this_00 !=
         (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          *)0x0) && ((*(uint *)(param_1 + 8) & 0x100) != 0)) {
      __n = *(uint *)this_00;
      if (__n < 0x7ffffffb) {
        puVar3 = malloc(__n + 5);
        if (puVar3 != (uint *)0x0) {
          *puVar3 = __n;
          memcpy(puVar3 + 1,this_00 + 4,__n);
          *(uint **)this = puVar3;
          *(undefined1 *)((int)puVar3 + __n + 4) = 0;
          this[9] = (Value)((byte)this[9] | 1);
          return;
        }
        FUN_000734e4((string *)local_e0,
                     "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
                    );
        throwRuntimeError((string *)local_e0);
      }
      std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
      std::operator<<((ostream *)local_e0,
                      "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing"
                     );
      std::__cxx11::stringbuf::str();
      throwLogicError(asStack_f8);
      if (local_e0[0] !=
          (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
           *)auStack_d8) {
        operator_delete(local_e0[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    break;
  case 6:
  case 7:
    this_00 = operator_new(0x18);
    iVar7 = *(int *)param_1;
    p_Var6 = (_Rb_tree_node_base *)(this_00 + 4);
    *(undefined4 *)(this_00 + 8) = 0;
    *(_Rb_tree_node_base **)(this_00 + 0xc) = p_Var6;
    *(_Rb_tree_node_base **)(this_00 + 0x10) = p_Var6;
    p_Var5 = *(_Rb_tree_node **)(iVar7 + 8);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    if (p_Var5 != (_Rb_tree_node *)0x0) {
      local_e0[0] = this_00;
      p_Var4 = std::
               _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               ::
               _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                         (this_00,p_Var5,p_Var6,(_Alloc_node *)local_e0);
      p_Var5 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var5 + 8) != (_Rb_tree_node *)0x0) {
        p_Var5 = *(_Rb_tree_node **)(p_Var5 + 8);
      }
      *(_Rb_tree_node **)(this_00 + 0xc) = p_Var5;
      p_Var5 = p_Var4;
      while (*(_Rb_tree_node **)(p_Var5 + 0xc) != (_Rb_tree_node *)0x0) {
        p_Var5 = *(_Rb_tree_node **)(p_Var5 + 0xc);
      }
      uVar2 = *(undefined4 *)(iVar7 + 0x14);
      *(_Rb_tree_node **)(this_00 + 0x10) = p_Var5;
      *(_Rb_tree_node **)(this_00 + 8) = p_Var4;
      *(undefined4 *)(this_00 + 0x14) = uVar2;
    }
    break;
  default:
    return;
  }
  *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    **)this = this_00;
  return;
}
