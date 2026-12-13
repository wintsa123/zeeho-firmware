// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AlibabaCloud::OSS::ThreadExecutor,std::allocator<AlibabaCloud::OSS::ThreadExecutor>>
// 地址：0x19aa6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AlibabaCloud::OSS::ThreadExecutor,
   std::allocator<AlibabaCloud::OSS::ThreadExecutor>>(AlibabaCloud::OSS::ThreadExecutor*&,
   std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::ThreadExecutor> >) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<AlibabaCloud::OSS::ThreadExecutor,std::allocator<AlibabaCloud::OSS::ThreadExecutor>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  void *local_18;
  void *local_14;

  FUN_0019b142(auStack_20,param_3);
  FUN_0019b174(auStack_28,auStack_20);
  local_14 = (void *)FUN_0019b1c4(auStack_28);
  FUN_0019b1e0(auStack_1c,param_3);
  pvVar1 = operator_new(0x30,local_14);
  FUN_0019b22c(pvVar1,auStack_1c);
  local_18 = pvVar1;
  FUN_00197a12(auStack_1c);
  FUN_0019b298(auStack_28,0);
  *(void **)this = local_18;
  uVar2 = FUN_0019b2b6(local_18);
  *param_1 = uVar2;
  FUN_0019b19a(auStack_28);
  FUN_0019b15c(auStack_20);
  return this;
}
