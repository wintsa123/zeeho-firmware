// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_0019b04e、FUN_0019b8b0、FUN_001979c6、FUN_0019b126，操作全局量 PTR_FUN_0019d604_1_00271c74，读写参数对象字段。
// 名称：FUN_0019b09c
// 地址：0x19b09c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_0019b09c(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0019d604_1_00271c74;
  FUN_0019b04e(auStack_14,param_2);
  FUN_0019b8b0(param_1 + 0xc,auStack_14);
  FUN_001979c6(auStack_14);
  uVar1 = FUN_0019b126(param_1);
  FUN_0019b8cc(param_2,uVar1);
  return param_1;
}
