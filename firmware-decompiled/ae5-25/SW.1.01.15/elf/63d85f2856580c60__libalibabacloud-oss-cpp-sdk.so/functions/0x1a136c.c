// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Sp_counted_base、FUN_001a131e、FUN_001a155e、FUN_001a0dd2、FUN_001a1402，操作全局量 PTR_FUN_001a16f0_1_00271ccc，读写参数对象字段。
// 名称：FUN_001a136c
// 地址：0x1a136c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a136c(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3)

{
  undefined4 uVar1;
  ClientConfiguration *pCVar2;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001a16f0_1_00271ccc;
  FUN_001a131e(auStack_14,param_2);
  FUN_001a155e(param_1 + 0x10,auStack_14);
  FUN_001a0dd2(auStack_14);
  uVar1 = FUN_001a1402(param_1);
  pCVar2 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  FUN_001a157a(param_2,uVar1,pCVar2);
  return param_1;
}
