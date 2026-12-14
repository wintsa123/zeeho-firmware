// 功能：实现 resize：处理相关业务逻辑；调用 Json::Value::resize、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError、operator_delete，使用字符串 "in Json::Value::resize(): requires arrayValue"，并访问全局量 LAB_0017ba28，根据条件分支处理。
// 名称：resize
// 地址：0x17b9d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  Value VVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r2;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  _Rb_tree_node_base *p_Var9;
  uint uVar10;
  _Rb_tree_node_base *p_Var11;
  string asStack_108 [24];
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [196];

  VVar1 = this[8];
  if (VVar1 != (Value)0x0 && VVar1 != (Value)0x6) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_f0,0x10);
    std::operator<<((ostream *)local_f0,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError(asStack_108);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (VVar1 == (Value)0x0) {
    Value((Value *)local_f0,6);
    operator=(this,(Value *)local_f0);
    ~Value((Value *)local_f0);
  }
  uVar3 = size(this);
  if (param_1 == 0) {
    clear(this);
    return;
  }
  if (param_1 <= uVar3) {
    if (param_1 < uVar3) {
      uVar10 = param_1;
LAB_0017ba28:
      this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  **)this;
      CZString::CZString((CZString *)local_f0,uVar10);
      p_Var11 = (_Rb_tree_node_base *)(this_00 + 4);
      p_Var8 = *(_Rb_tree_node_base **)(this_00 + 8);
      p_Var7 = p_Var11;
      if (*(_Rb_tree_node_base **)(this_00 + 8) != (_Rb_tree_node_base *)0x0) {
LAB_0017ba46:
        do {
          p_Var5 = p_Var8;
          iVar4 = CZString::operator<((CZString *)(p_Var5 + 0x10),(CZString *)local_f0);
          if (iVar4 == 0) {
            iVar4 = CZString::operator<((CZString *)local_f0,(CZString *)(p_Var5 + 0x10));
            p_Var8 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            if (iVar4 != 0) goto code_r0x0017bad2;
            p_Var9 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
            while (p_Var6 = p_Var5, p_Var8 != (_Rb_tree_node_base *)0x0) {
              while (p_Var6 = p_Var8,
                    iVar4 = CZString::operator<((CZString *)(p_Var6 + 0x10),(CZString *)local_f0),
                    iVar4 == 0) {
                p_Var5 = p_Var6;
                p_Var8 = *(_Rb_tree_node_base **)(p_Var6 + 8);
                if (*(_Rb_tree_node_base **)(p_Var6 + 8) == (_Rb_tree_node_base *)0x0)
                goto joined_r0x0017bafa;
              }
              p_Var8 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
            }
joined_r0x0017bafa:
            while (p_Var9 != (_Rb_tree_node_base *)0x0) {
              iVar4 = CZString::operator<((CZString *)local_f0,(CZString *)(p_Var9 + 0x10));
              if (iVar4 == 0) {
                p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
              }
              else {
                p_Var7 = p_Var9;
                p_Var9 = *(_Rb_tree_node_base **)(p_Var9 + 8);
              }
            }
            if (*(_Rb_tree_node_base **)(this_00 + 0xc) == p_Var6 && p_Var11 == p_Var7)
            goto LAB_0017ba76;
            while (p_Var7 != p_Var6) {
              p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
              std::
              _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
              ::_M_erase_aux(this_00,p_Var6);
              p_Var6 = p_Var8;
            }
            goto LAB_0017ba8a;
          }
          p_Var9 = p_Var5 + 0xc;
          p_Var8 = *(_Rb_tree_node_base **)p_Var9;
          p_Var5 = p_Var7;
        } while (*(_Rb_tree_node_base **)p_Var9 != (_Rb_tree_node_base *)0x0);
        goto LAB_0017ba5c;
      }
      bVar2 = true;
      p_Var5 = p_Var11;
      goto LAB_0017ba66;
    }
LAB_0017ba9a:
    uVar3 = size(this);
    if (param_1 == uVar3) {
      return;
    }
    FUN_00178d48((string *)local_f0,"assert json failed");
    throwLogicError((string *)local_f0);
    param_1 = extraout_r2;
  }
  operator[](this,param_1 - 1);
  return;
code_r0x0017bad2:
  p_Var7 = p_Var5;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_0017ba5c;
  goto LAB_0017ba46;
LAB_0017ba5c:
  bVar2 = p_Var11 == p_Var5;
LAB_0017ba66:
  if (*(_Rb_tree_node_base **)(this_00 + 0xc) != p_Var5) {
    bVar2 = false;
  }
  if (bVar2) {
LAB_0017ba76:
    std::
    _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
    *(undefined4 *)(this_00 + 8) = 0;
    *(_Rb_tree_node_base **)(this_00 + 0xc) = p_Var11;
    *(_Rb_tree_node_base **)(this_00 + 0x10) = p_Var11;
    *(undefined4 *)(this_00 + 0x14) = 0;
  }
LAB_0017ba8a:
  uVar10 = uVar10 + 1;
  CZString::~CZString((CZString *)local_f0);
  if (uVar3 == uVar10) goto LAB_0017ba9a;
  goto LAB_0017ba28;
}
