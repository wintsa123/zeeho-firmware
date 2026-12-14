// 功能：实现 temp_directory_path[abi:cxx11]：处理相关业务逻辑；调用 std::filesystem::temp_directory_path_abi_cxx11_、__cxx11::path::_List::_List、getenv、strlen、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "/tmp"，并访问全局量 DAT_41d69138，根据条件分支处理。
// 名称：temp_directory_path[abi:cxx11]
// 地址：0x41d1e5e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::temp_directory_path[abi:cxx11](std::error_code&) */

filesystem * __thiscall
std::filesystem::temp_directory_path_abi_cxx11_(filesystem *this,error_code *param_1)

{
  _Impl *p_Var1;
  char *__s;
  size_t sVar2;
  filesystem *__dest;
  _Impl *p_Var3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  filesystem *local_3c;
  size_t local_38;
  undefined4 local_34 [4];
  _Impl *local_24;

  this[8] = (filesystem)0x0;
  *(filesystem **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  __cxx11::path::_List::_List((_List *)(this + 0x18));
  puVar5 = &uStack_54;
  local_50[0] = DAT_41d69138;
  local_50[1] = DAT_41d6913c;
  local_50[2] = DAT_41d69140;
  local_50[3] = DAT_41d69144;
  local_40 = DAT_41d69148;
  do {
    puVar5 = puVar5 + 1;
    if ((char *)*puVar5 == (char *)0x0) {
      __s = "/tmp";
      break;
    }
    __s = getenv((char *)*puVar5);
  } while (__s == (char *)0x0);
  sVar2 = strlen(__s);
  local_3c = (filesystem *)local_34;
  std::__cxx11::string::_M_construct<char_const*>((path *)&local_3c,__s,__s + sVar2,0);
  __cxx11::path::_List::_List((_List *)&local_24);
  __cxx11::path::_M_split_cmpts((path *)&local_3c);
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
      uVar4 = *(undefined4 *)(this + 8);
      *(undefined4 *)(this + 8) = local_34[0];
      if (__dest != (filesystem *)0x0) {
        local_3c = __dest;
        local_34[0] = uVar4;
        goto LAB_41d1e67e;
      }
    }
    local_3c = (filesystem *)local_34;
  }
LAB_41d1e67e:
  local_38 = 0;
  *local_3c = (filesystem)0x0;
  p_Var1 = local_24;
  p_Var3 = *(_Impl **)(this + 0x18);
  local_24 = (_Impl *)0x0;
  *(_Impl **)(this + 0x18) = p_Var1;
  if (p_Var3 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var3);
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
  status((filesystem *)&local_3c,(path *)this,param_1);
  if (*(int *)param_1 != 0) {
    *(undefined4 *)(this + 4) = 0;
    **(undefined1 **)this = 0;
    __cxx11::path::_M_split_cmpts((path *)this);
    return this;
  }
  if (local_3c._0_1_ != (path)0x2) {
    *(undefined4 *)(this + 4) = 0;
    **(undefined1 **)this = 0;
    __cxx11::path::_M_split_cmpts((path *)this);
    uVar4 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x14;
    *(undefined4 *)(param_1 + 4) = uVar4;
  }
  return this;
}
