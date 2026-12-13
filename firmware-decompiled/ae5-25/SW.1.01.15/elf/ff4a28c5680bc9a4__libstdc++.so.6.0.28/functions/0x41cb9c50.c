// 功能：_Sp_counted_base：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x41cb9c50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
                    /* WARNING: Could not recover jumptable at 0x41cb9c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 4))();
  return;
}
