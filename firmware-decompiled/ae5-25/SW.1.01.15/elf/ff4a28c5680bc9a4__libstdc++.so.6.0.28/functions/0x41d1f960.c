// 功能：实现 absolute：构造异常对象并抛出异常；调用 std::filesystem::absolute、__cxa_allocate_exception、FUN_41c9a030、_V2::generic_category、__cxx11::filesystem_error::filesystem_error，使用字符串 "cannot make absolute path"，并访问全局量 LAB_41d1f9ac，根据条件分支处理。
// 名称：absolute
// 地址：0x41d1f960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::absolute(std::filesystem::__cxx11::path const&) */

filesystem * __thiscall std::filesystem::absolute(filesystem *this,path *param_1)

{
  filesystem *__src;
  filesystem_error *pfVar1;
  filesystem *__dest;
  uint local_44;
  undefined4 local_40;
  filesystem *local_3c;
  uint uStack_38;
  filesystem afStack_34 [16];
  _Impl *local_24 [2];

  if (*(int *)(param_1 + 4) == 0) {
    pfVar1 = (filesystem_error *)__cxa_allocate_exception(0x18);
    FUN_41c9a030(&local_3c,"cannot make absolute path");
    local_40 = _V2::generic_category();
    local_44 = 0x16;
    __cxx11::filesystem_error::filesystem_error(pfVar1,&local_3c,param_1,0x16,local_40);
    if (local_3c != afStack_34) {
      operator_delete(local_3c);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar1,&__cxx11::filesystem_error::typeinfo,
                __cxx11::filesystem_error::~filesystem_error);
  }
  __dest = this + 8;
  current_path_abi_cxx11_((filesystem *)&local_3c);
  __src = local_3c;
  *(filesystem **)this = __dest;
  if (local_3c == (filesystem *)0x0 && uStack_38 != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_44 = uStack_38;
  if (uStack_38 < 0x10) {
    if (uStack_38 == 1) {
      this[8] = *local_3c;
      goto LAB_41d1f9ac;
    }
    if (uStack_38 == 0) goto LAB_41d1f9ac;
  }
  else {
    __dest = (filesystem *)std::__cxx11::string::_M_create((string *)this,&local_44,0);
    *(filesystem **)this = __dest;
    *(uint *)(this + 8) = local_44;
  }
  memcpy(__dest,__src,uStack_38);
  __dest = *(filesystem **)this;
LAB_41d1f9ac:
  *(uint *)(this + 4) = local_44;
  __dest[local_44] = (filesystem)0x0;
  __cxx11::path::_List::_List((_List *)(this + 0x18),(_List *)local_24);
  __cxx11::path::operator/=((path *)this,param_1);
  if (local_24[0] != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_24,local_24[0]);
  }
  if (local_3c != afStack_34) {
    operator_delete(local_3c);
  }
  return this;
}
