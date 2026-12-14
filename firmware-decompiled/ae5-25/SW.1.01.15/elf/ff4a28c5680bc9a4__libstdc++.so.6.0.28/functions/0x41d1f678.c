// 功能：实现 current_path[abi:cxx11]：处理相关业务逻辑；调用 std::filesystem::current_path_abi_cxx11_、__cxx11::path::_List::_List、getcwd、__errno_location、_V2::generic_category，操作全局量 LAB_41d1f6f4，根据条件分支处理，读写参数对象字段。
// 名称：current_path[abi:cxx11]
// 地址：0x41d1f678
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::current_path[abi:cxx11](std::error_code&) */

filesystem * __thiscall
std::filesystem::current_path_abi_cxx11_(filesystem *this,error_code *param_1)

{
  _Impl *p_Var1;
  char *__s;
  size_t sVar2;
  filesystem *__dest;
  int *piVar3;
  _Impl *p_Var4;
  undefined4 uVar5;
  int iVar6;
  filesystem *local_44;
  size_t local_40;
  undefined4 local_3c [4];
  _Impl *local_2c [2];

  this[8] = (filesystem)0x0;
  *(filesystem **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  __cxx11::path::_List::_List((_List *)(this + 0x18));
  __s = getcwd((char *)0x0,0);
  if (__s == (char *)0x0) {
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    uVar5 = _V2::generic_category();
    *(int *)param_1 = iVar6;
    *(undefined4 *)(param_1 + 4) = uVar5;
    return this;
  }
  sVar2 = strlen(__s);
  local_44 = (filesystem *)local_3c;
  std::__cxx11::string::_M_construct<char_const*>((path *)&local_44,__s,__s + sVar2,0);
  __cxx11::path::_List::_List((_List *)local_2c);
  __cxx11::path::_M_split_cmpts((path *)&local_44);
  __dest = *(filesystem **)this;
  if (local_44 == (filesystem *)local_3c) {
    if (local_40 != 0) {
      if (local_40 == 1) {
        *__dest = local_3c[0]._0_1_;
        __dest = *(filesystem **)this;
      }
      else {
        memcpy(__dest,(filesystem *)local_3c,local_40);
        __dest = *(filesystem **)this;
      }
    }
    *(size_t *)(this + 4) = local_40;
    __dest[local_40] = (filesystem)0x0;
  }
  else {
    *(filesystem **)this = local_44;
    *(size_t *)(this + 4) = local_40;
    if (this + 8 == __dest) {
      *(undefined4 *)(this + 8) = local_3c[0];
    }
    else {
      uVar5 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = local_3c[0];
      if (__dest != (filesystem *)0x0) {
        local_44 = __dest;
        local_3c[0] = uVar5;
        goto LAB_41d1f6f4;
      }
    }
    local_44 = (filesystem *)local_3c;
  }
LAB_41d1f6f4:
  local_40 = 0;
  *local_44 = (filesystem)0x0;
  p_Var1 = local_2c[0];
  p_Var4 = *(_Impl **)(this + 0x18);
  local_2c[0] = (_Impl *)0x0;
  *(_Impl **)(this + 0x18) = p_Var1;
  if (p_Var4 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var4);
  }
  local_40 = 0;
  *local_44 = (filesystem)0x0;
  __cxx11::path::_M_split_cmpts((path *)&local_44);
  if (local_2c[0] != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if (local_44 != (filesystem *)local_3c) {
    operator_delete(local_44);
  }
  uVar5 = _V2::system_category();
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = uVar5;
  free(__s);
  return this;
}
