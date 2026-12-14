// 功能：实现 proximate：处理相关业务逻辑；调用 std::filesystem::proximate、__cxx11::path::_List::_List、weakly_canonical、__cxx11::path::lexically_proximate、memcpy，操作全局量 LAB_41d235b0、LAB_41d23562，根据条件分支处理，读写参数对象字段。
// 名称：proximate
// 地址：0x41d234e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::proximate(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::proximate(filesystem *this,path *param_1,path *param_2,error_code *param_3)

{
  _Impl *p_Var1;
  filesystem *__dest;
  _Impl *p_Var2;
  undefined4 uVar3;
  undefined1 *local_74 [2];
  undefined1 auStack_6c [16];
  _Impl *local_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  _Impl *local_40;
  filesystem *local_3c;
  size_t local_38;
  undefined4 local_34 [4];
  _Impl *local_24;

  *(filesystem **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (filesystem)0x0;
  __cxx11::path::_List::_List((_List *)(this + 0x18));
  weakly_canonical((filesystem *)local_74,param_1,param_3);
  if (*(int *)param_3 != 0) goto LAB_41d235b0;
  weakly_canonical((filesystem *)local_58,param_2,param_3);
  if (*(int *)param_3 == 0) {
    __cxx11::path::lexically_proximate((path *)&local_3c,(path *)local_74);
    __dest = *(filesystem **)this;
    if (local_3c == (filesystem *)local_34) {
      if (local_38 != 0) {
        if (local_38 == 1) {
          *__dest = local_34[0]._0_1_;
          __dest = *(filesystem **)this;
        }
        else {
          memcpy(__dest,(filesystem *)local_34,local_38);
          __dest = *(filesystem **)this;
        }
      }
      *(size_t *)(this + 4) = local_38;
      __dest[local_38] = (filesystem)0x0;
    }
    else {
      *(filesystem **)this = local_3c;
      *(size_t *)(this + 4) = local_38;
      if (this + 8 == __dest) {
        *(undefined4 *)(this + 8) = local_34[0];
      }
      else {
        uVar3 = *(undefined4 *)(this + 8);
        *(undefined4 *)(this + 8) = local_34[0];
        if (__dest != (filesystem *)0x0) {
          local_3c = __dest;
          local_34[0] = uVar3;
          goto LAB_41d23562;
        }
      }
      local_3c = (filesystem *)local_34;
    }
LAB_41d23562:
    local_38 = 0;
    *local_3c = (filesystem)0x0;
    p_Var1 = local_24;
    p_Var2 = *(_Impl **)(this + 0x18);
    local_24 = (_Impl *)0x0;
    *(_Impl **)(this + 0x18) = p_Var1;
    if (p_Var2 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var2);
    }
    local_38 = 0;
    *local_3c = (filesystem)0x0;
    __cxx11::path::_M_split_cmpts((path *)&local_3c);
    if (local_24 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
    }
    if (local_3c != (filesystem *)local_34) {
      operator_delete(local_3c);
    }
  }
  if (local_40 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_40,local_40);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
LAB_41d235b0:
  if (local_5c != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
  }
  if (local_74[0] != auStack_6c) {
    operator_delete(local_74[0]);
  }
  return this;
}
