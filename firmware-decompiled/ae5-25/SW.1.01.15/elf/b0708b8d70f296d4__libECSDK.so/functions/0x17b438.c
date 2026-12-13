// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x17b438
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(Json::Value const&) */

Value * __thiscall Json::Value::Value(Value *this,Value *param_1)

{
  Value VVar1;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  _Rb_tree_node *p_Var2;
  uint *puVar3;
  undefined4 *puVar4;
  size_t sVar5;
  undefined4 uVar6;
  _Rb_tree_node *p_Var7;
  undefined4 uVar8;
  _Rb_tree_node_base *p_Var9;
  int iVar10;
  uint __n;
  char *__s;
  string asStack_f8 [24];
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *local_e0 [2];
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  a_Stack_d8 [192];

  VVar1 = param_1[8];
  *(undefined4 *)(this + 0xc) = 0;
  this[9] = (Value)((byte)this[9] & 0xfe);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  this[8] = VVar1;
  *(undefined4 *)(this + 0x10) = uVar6;
  *(undefined4 *)(this + 0x14) = uVar8;
  switch(VVar1) {
  case (Value)0x0:
  case (Value)0x1:
  case (Value)0x2:
  case (Value)0x3:
  case (Value)0x5:
    uVar6 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = uVar6;
    break;
  case (Value)0x4:
    this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                **)param_1;
    if ((this_00 ==
         (_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
          *)0x0) || (-1 < (int)((uint)(byte)param_1[9] << 0x1f))) goto LAB_0017b4b4;
    __n = *(uint *)this_00;
    if (0x7ffffffa < __n) {
LAB_0017b596:
      std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
      std::operator<<((ostream *)local_e0,
                      "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing"
                     );
      std::__cxx11::stringbuf::str();
      throwLogicError(asStack_f8);
      if (local_e0[0] != a_Stack_d8) {
        operator_delete(local_e0[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    puVar3 = malloc(__n + 5);
    if (puVar3 == (uint *)0x0) {
      FUN_00178d48((string *)local_e0,
                   "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
                  );
      throwRuntimeError((string *)local_e0);
      goto LAB_0017b596;
    }
    *puVar3 = __n;
    memcpy(puVar3 + 1,this_00 + 4,__n);
    *(uint **)this = puVar3;
    *(undefined1 *)((int)puVar3 + __n + 4) = 0;
    this[9] = (Value)((byte)this[9] | 1);
    break;
  case (Value)0x6:
  case (Value)0x7:
    this_00 = operator_new(0x18);
    iVar10 = *(int *)param_1;
    p_Var9 = (_Rb_tree_node_base *)(this_00 + 4);
    *(undefined4 *)(this_00 + 8) = 0;
    *(_Rb_tree_node_base **)(this_00 + 0xc) = p_Var9;
    *(_Rb_tree_node_base **)(this_00 + 0x10) = p_Var9;
    p_Var7 = *(_Rb_tree_node **)(iVar10 + 8);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    if (p_Var7 != (_Rb_tree_node *)0x0) {
      local_e0[0] = this_00;
      p_Var2 = std::
               _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
               ::
               _M_copy<std::_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>::_Alloc_node>
                         (this_00,p_Var7,p_Var9,(_Alloc_node *)local_e0);
      p_Var7 = p_Var2;
      while (*(_Rb_tree_node **)(p_Var7 + 8) != (_Rb_tree_node *)0x0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var7 + 8);
      }
      *(_Rb_tree_node **)(this_00 + 0xc) = p_Var7;
      p_Var7 = p_Var2;
      while (*(_Rb_tree_node **)(p_Var7 + 0xc) != (_Rb_tree_node *)0x0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var7 + 0xc);
      }
      uVar6 = *(undefined4 *)(iVar10 + 0x14);
      *(_Rb_tree_node **)(this_00 + 0x10) = p_Var7;
      *(_Rb_tree_node **)(this_00 + 8) = p_Var2;
      *(undefined4 *)(this_00 + 0x14) = uVar6;
    }
LAB_0017b4b4:
    iVar10 = *(int *)(param_1 + 0xc);
    *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      **)this = this_00;
    goto joined_r0x0017b4b8;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x1d1,"Json::Value::Value(const Json::Value&)");
  }
  iVar10 = *(int *)(param_1 + 0xc);
joined_r0x0017b4b8:
  if (iVar10 == 0) {
    return this;
  }
  puVar4 = operator_new__(0x14);
  *puVar4 = 4;
  puVar4[1] = 3;
  CommentInfo::CommentInfo((CommentInfo *)(puVar4 + 2));
  CommentInfo::CommentInfo((CommentInfo *)(puVar4 + 3));
  CommentInfo::CommentInfo((CommentInfo *)(puVar4 + 4));
  iVar10 = 0;
  *(CommentInfo **)(this + 0xc) = (CommentInfo *)(puVar4 + 2);
  do {
    __s = *(char **)(*(int *)(param_1 + 0xc) + iVar10);
    if (__s != (char *)0x0) {
      sVar5 = strlen(__s);
      CommentInfo::setComment((CommentInfo *)(*(int *)(this + 0xc) + iVar10),__s,sVar5);
    }
    iVar10 = iVar10 + 4;
  } while (iVar10 != 0xc);
  return this;
}
