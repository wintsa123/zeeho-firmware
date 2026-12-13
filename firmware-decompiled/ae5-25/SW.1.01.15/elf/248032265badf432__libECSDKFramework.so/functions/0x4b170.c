// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
// 地址：0x4b170
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AEvent, (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AEvent>,
   ECSDKFrameWork::ECSdkFun>(std::_Sp_make_shared_tag, std::allocator<AEvent> const&,
   ECSDKFrameWork::ECSdkFun&&) */

__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
          (__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2,
          undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  piVar1 = operator_new(0x2c);
  piVar1[1] = 1;
  piVar1[2] = 1;
  iVar3 = *param_4;
  *piVar1 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar1 + 3),iVar3,0);
  iVar3 = *piVar1;
  *(int **)(this + 4) = piVar1;
  uVar2 = (**(code **)(iVar3 + 0x10))(piVar1,&_Sp_make_shared_tag::typeinfo);
  *(undefined4 *)this = uVar2;
  return this;
}
