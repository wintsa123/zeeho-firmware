// 功能：功能未能确认；可见对 _M_release 的调用。
// 名称：FUN_0001ab9c
// 地址：0x1ab9c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ab9c(undefined4 *param_1)

{
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1 !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1);
  }
  return param_1;
}
