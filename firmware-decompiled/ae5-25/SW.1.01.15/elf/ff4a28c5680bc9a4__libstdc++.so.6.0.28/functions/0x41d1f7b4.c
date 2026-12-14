// 功能：实现 absolute：处理相关业务逻辑；调用 std::filesystem::absolute、__cxx11::path::_List::_List、_V2::generic_category、_V2::system_category、__cxx11::path::has_root_directory，操作全局量 LAB_41d1f830，根据条件分支处理，读写参数对象字段。
// 名称：absolute
// 地址：0x41d1f7b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::absolute(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::absolute(filesystem *this,path *param_1,error_code *param_2)

{
  _Impl *p_Var1;
  undefined4 uVar2;
  int iVar3;
  filesystem *__dest;
  _Impl *p_Var4;
  filesystem *local_3c;
  size_t local_38;
  undefined4 local_34 [4];
  _Impl *local_24 [2];

  *(filesystem **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (filesystem)0x0;
  __cxx11::path::_List::_List((_List *)(this + 0x18));
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = _V2::generic_category();
    *(undefined4 *)param_2 = 0x16;
    *(undefined4 *)(param_2 + 4) = uVar2;
    return this;
  }
  uVar2 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar2;
  iVar3 = __cxx11::path::has_root_directory(param_1);
  if (iVar3 != 0) {
    __cxx11::path::operator=((path *)this,param_1);
    return this;
  }
  current_path_abi_cxx11_((filesystem *)&local_3c,param_2);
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
      uVar2 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = local_34[0];
      if (__dest != (filesystem *)0x0) {
        local_3c = __dest;
        local_34[0] = uVar2;
        goto LAB_41d1f830;
      }
    }
    local_3c = (filesystem *)local_34;
  }
LAB_41d1f830:
  local_38 = 0;
  *local_3c = (filesystem)0x0;
  p_Var1 = local_24[0];
  p_Var4 = *(_Impl **)(this + 0x18);
  local_24[0] = (_Impl *)0x0;
  *(_Impl **)(this + 0x18) = p_Var1;
  if (p_Var4 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var4);
  }
  local_38 = 0;
  *local_3c = (filesystem)0x0;
  __cxx11::path::_M_split_cmpts((path *)&local_3c);
  if (local_24[0] != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_24,local_24[0]);
  }
  if (local_3c != (filesystem *)local_34) {
    operator_delete(local_3c);
  }
  __cxx11::path::operator/=((path *)this,param_1);
  return this;
}
