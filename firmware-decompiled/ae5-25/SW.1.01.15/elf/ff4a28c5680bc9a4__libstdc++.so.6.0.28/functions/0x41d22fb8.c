// 功能：实现 relative：处理相关业务逻辑；调用 std::filesystem::relative、weakly_canonical、__cxx11::path::lexically_relative、__cxx11::path::_List::_Impl_deleter::operator、operator_delete，根据条件分支处理，返回处理结果。
// 名称：relative
// 地址：0x41d22fb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::relative(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&) */

filesystem * __thiscall std::filesystem::relative(filesystem *this,path *param_1,path *param_2)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  _Impl *local_38;
  undefined1 *local_34 [2];
  undefined1 auStack_2c [16];
  _Impl *local_1c [2];

  weakly_canonical((filesystem *)local_50,param_1);
  weakly_canonical((filesystem *)local_34,param_2);
  __cxx11::path::lexically_relative((path *)this);
  if (local_1c[0] != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_1c,local_1c[0]);
  }
  if (local_34[0] != auStack_2c) {
    operator_delete(local_34[0]);
  }
  if (local_38 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_38,local_38);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  return this;
}
