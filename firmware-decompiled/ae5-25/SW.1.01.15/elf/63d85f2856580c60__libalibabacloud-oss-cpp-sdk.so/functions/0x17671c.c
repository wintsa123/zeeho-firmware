// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、allocator、FUN_00176d02、FUN_001767b6、FUN_001739f4，操作全局量 PTR_FUN_001779d4_1_00271b5c，读写参数对象字段。
// 名称：FUN_0017671c
// 地址：0x17671c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_0017671c(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator *paVar3;
  allocator aaStack_14 [4];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001779d4_1_00271b5c;
  std::allocator<int>::allocator(aaStack_14);
  FUN_00176d02(param_1 + 0x10,aaStack_14);
  std::allocator<int>::~allocator((allocator<int> *)aaStack_14);
  uVar1 = FUN_001767b6(param_1);
  uVar2 = FUN_001739f4(param_3);
  paVar3 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00176d1e(param_2,uVar1,uVar2,paVar3);
  return param_1;
}
