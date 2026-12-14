// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aa78、_M_release，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022a94
// 地址：0x22a94
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00022a94(int *param_1,int param_2)

{
  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_0001aa78(param_2);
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
