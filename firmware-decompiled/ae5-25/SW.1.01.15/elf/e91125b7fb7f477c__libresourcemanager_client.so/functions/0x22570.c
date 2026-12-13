// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// 名称：FUN_00022570
// 地址：0x22570
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022570(undefined4 *param_1,_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_2)

{
  if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1 != param_2) {
    if (param_2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(param_2);
    }
    if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1 !=
        (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1);
    }
    *param_1 = param_2;
  }
  return param_1;
}
