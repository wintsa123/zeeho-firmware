// 功能：构造 __shared_count 对象。
// 名称：__shared_count<DefaultRetryStrategy,std::allocator<DefaultRetryStrategy>>
// 地址：0x1a1f5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<DefaultRetryStrategy,
   std::allocator<DefaultRetryStrategy>>(DefaultRetryStrategy*&,
   std::_Sp_alloc_shared_tag<std::allocator<DefaultRetryStrategy> >) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<DefaultRetryStrategy,std::allocator<DefaultRetryStrategy>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  void *local_18;
  void *local_14;

  FUN_001a2014(auStack_20,param_3);
  FUN_001a2046(auStack_28,auStack_20);
  local_14 = (void *)FUN_001a2096(auStack_28);
  FUN_001a20b2(auStack_1c,param_3);
  pvVar1 = operator_new(0x18,local_14);
  FUN_001a2100(pvVar1,auStack_1c);
  local_18 = pvVar1;
  FUN_001a1df0(auStack_1c);
  FUN_001a216c(auStack_28,0);
  *(void **)this = local_18;
  uVar2 = FUN_001a218a(local_18);
  *param_1 = uVar2;
  FUN_001a206c(auStack_28);
  FUN_001a202e(auStack_20);
  return this;
}
