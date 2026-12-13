// 功能：_Sp_counted_base：释放一次弱引用。
// 名称：_M_weak_release
// 地址：0x17e39c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  int iVar1;

  iVar1 = FUN_0016f12c(this + 8,0xffffffff);
  if (iVar1 == 1) {
    (**(code **)(*(int *)this + 0xc))(this);
  }
  return;
}
