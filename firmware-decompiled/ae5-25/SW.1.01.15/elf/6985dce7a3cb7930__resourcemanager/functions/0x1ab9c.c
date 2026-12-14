// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_release，根据条件分支处理，返回处理结果。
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
